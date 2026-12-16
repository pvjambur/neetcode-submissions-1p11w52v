class Solution {
public:
    vector<string> findAllRecipes(vector<string>& recipes, vector<vector<string>>& ingredients, vector<string>& supplies) {
        unordered_map<string, bool> canMake;
        for (const string& s : supplies) {
            canMake[s] = true;
        }

        unordered_map<string, int> recipeIdx;
        for (int i = 0; i < (int)recipes.size(); i++) {
            recipeIdx[recipes[i]] = i;
        }

        vector<string> res;
        for (const string& r : recipes) {
            if (dfs(r, ingredients, recipeIdx, canMake)) {
                res.push_back(r);
            }
        }
        return res;
    }

private:
    bool dfs(
        const string& item,
        const vector<vector<string>>& ingredients,
        const unordered_map<string, int>& recipeIdx,
        unordered_map<string, bool>& canMake
    ) {
        auto it = canMake.find(item);
        if (it != canMake.end()) {
            return it->second;
        }
        auto rIt = recipeIdx.find(item);
        if (rIt == recipeIdx.end()) {
            return false;
        }

        canMake[item] = false;
        for (const string& ing : ingredients[rIt->second]) {
            if (!dfs(ing, ingredients, recipeIdx, canMake)) {
                return false;
            }
        }

        canMake[item] = true;
        return true;
    }
};