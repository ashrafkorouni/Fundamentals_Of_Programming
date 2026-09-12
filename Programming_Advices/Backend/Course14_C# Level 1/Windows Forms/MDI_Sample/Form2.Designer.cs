namespace MDI_Sample
{
    partial class Form2
    {
        /// <summary>
        /// Required designer variable.
        /// </summary>
        private System.ComponentModel.IContainer components = null;

        /// <summary>
        /// Clean up any resources being used.
        /// </summary>
        /// <param name="disposing">true if managed resources should be disposed; otherwise, false.</param>
        protected override void Dispose(bool disposing)
        {
            if (disposing && (components != null))
            {
                components.Dispose();
            }
            base.Dispose(disposing);
        }

        #region Windows Form Designer generated code

        /// <summary>
        /// Required method for Designer support - do not modify
        /// the contents of this method with the code editor.
        /// </summary>
        private void InitializeComponent()
        {
            this.components = new System.ComponentModel.Container();
            System.Windows.Forms.TreeNode treeNode1 = new System.Windows.Forms.TreeNode("Node3");
            System.Windows.Forms.TreeNode treeNode2 = new System.Windows.Forms.TreeNode("Node4");
            System.Windows.Forms.TreeNode treeNode3 = new System.Windows.Forms.TreeNode("Node0", new System.Windows.Forms.TreeNode[] {
            treeNode1,
            treeNode2});
            System.Windows.Forms.TreeNode treeNode4 = new System.Windows.Forms.TreeNode("Node5");
            System.Windows.Forms.TreeNode treeNode5 = new System.Windows.Forms.TreeNode("Node6");
            System.Windows.Forms.TreeNode treeNode6 = new System.Windows.Forms.TreeNode("Node1", new System.Windows.Forms.TreeNode[] {
            treeNode4,
            treeNode5});
            System.Windows.Forms.TreeNode treeNode7 = new System.Windows.Forms.TreeNode("Node7");
            System.Windows.Forms.TreeNode treeNode8 = new System.Windows.Forms.TreeNode("Node8");
            System.Windows.Forms.TreeNode treeNode9 = new System.Windows.Forms.TreeNode("Node2", new System.Windows.Forms.TreeNode[] {
            treeNode7,
            treeNode8});
            this.treeView1 = new System.Windows.Forms.TreeView();
            this.textBox1 = new System.Windows.Forms.TextBox();
            this.button1 = new System.Windows.Forms.Button();
            this.contextMenuStrip1 = new System.Windows.Forms.ContextMenuStrip(this.components);
            this.addNodeToolStripMenuItem = new System.Windows.Forms.ToolStripMenuItem();
            this.deleteNodeToolStripMenuItem = new System.Windows.Forms.ToolStripMenuItem();
            this.updateNodeToolStripMenuItem = new System.Windows.Forms.ToolStripMenuItem();
            this.cm_Format = new System.Windows.Forms.ContextMenuStrip(this.components);
            this.tsm_Change_Color = new System.Windows.Forms.ToolStripMenuItem();
            this.tsm_ChangeFont = new System.Windows.Forms.ToolStripMenuItem();
            this.tsm_Clear = new System.Windows.Forms.ToolStripMenuItem();
            this.colorDialog1 = new System.Windows.Forms.ColorDialog();
            this.fontDialog1 = new System.Windows.Forms.FontDialog();
            this.contextMenuStrip1.SuspendLayout();
            this.cm_Format.SuspendLayout();
            this.SuspendLayout();
            // 
            // treeView1
            // 
            this.treeView1.ContextMenuStrip = this.contextMenuStrip1;
            this.treeView1.Location = new System.Drawing.Point(428, 61);
            this.treeView1.Name = "treeView1";
            treeNode1.Name = "Node3";
            treeNode1.Text = "Node3";
            treeNode2.Name = "Node4";
            treeNode2.Text = "Node4";
            treeNode3.Name = "Node0";
            treeNode3.Text = "Node0";
            treeNode4.Name = "Node5";
            treeNode4.Text = "Node5";
            treeNode5.Name = "Node6";
            treeNode5.Text = "Node6";
            treeNode6.Name = "Node1";
            treeNode6.Text = "Node1";
            treeNode7.Name = "Node7";
            treeNode7.Text = "Node7";
            treeNode8.Name = "Node8";
            treeNode8.Text = "Node8";
            treeNode9.Name = "Node2";
            treeNode9.Text = "Node2";
            this.treeView1.Nodes.AddRange(new System.Windows.Forms.TreeNode[] {
            treeNode3,
            treeNode6,
            treeNode9});
            this.treeView1.Size = new System.Drawing.Size(272, 195);
            this.treeView1.TabIndex = 0;
            // 
            // textBox1
            // 
            this.textBox1.ContextMenuStrip = this.cm_Format;
            this.textBox1.Location = new System.Drawing.Point(95, 76);
            this.textBox1.Name = "textBox1";
            this.textBox1.Size = new System.Drawing.Size(174, 20);
            this.textBox1.TabIndex = 1;

            // 
            // button1
            // 
            this.button1.Location = new System.Drawing.Point(95, 190);
            this.button1.Name = "button1";
            this.button1.Size = new System.Drawing.Size(160, 46);
            this.button1.TabIndex = 2;
            this.button1.Text = "button1";
            this.button1.UseVisualStyleBackColor = true;
            // 
            // contextMenuStrip1
            // 
            this.contextMenuStrip1.Items.AddRange(new System.Windows.Forms.ToolStripItem[] {
            this.addNodeToolStripMenuItem,
            this.deleteNodeToolStripMenuItem,
            this.updateNodeToolStripMenuItem});
            this.contextMenuStrip1.Name = "contextMenuStrip1";
            this.contextMenuStrip1.Size = new System.Drawing.Size(181, 92);
            // 
            // addNodeToolStripMenuItem
            // 
            this.addNodeToolStripMenuItem.Name = "addNodeToolStripMenuItem";
            this.addNodeToolStripMenuItem.Size = new System.Drawing.Size(180, 22);
            this.addNodeToolStripMenuItem.Text = "Add Node";
            
            // 
            // deleteNodeToolStripMenuItem
            // 
            this.deleteNodeToolStripMenuItem.Name = "deleteNodeToolStripMenuItem";
            this.deleteNodeToolStripMenuItem.Size = new System.Drawing.Size(180, 22);
            this.deleteNodeToolStripMenuItem.Text = "Delete Node";
            // 
            // updateNodeToolStripMenuItem
            // 
            this.updateNodeToolStripMenuItem.Name = "updateNodeToolStripMenuItem";
            this.updateNodeToolStripMenuItem.Size = new System.Drawing.Size(180, 22);
            this.updateNodeToolStripMenuItem.Text = "Update Node";
            // 
            // cm_Format
            // 
            this.cm_Format.Items.AddRange(new System.Windows.Forms.ToolStripItem[] {
            this.tsm_Change_Color,
            this.tsm_ChangeFont,
            this.tsm_Clear});
            this.cm_Format.Name = "cm_Format";
            this.cm_Format.Size = new System.Drawing.Size(148, 70);
            this.cm_Format.Text = "cm_Format";
            // 
            // tsm_Change_Color
            // 
            this.tsm_Change_Color.Name = "tsm_Change_Color";
            this.tsm_Change_Color.Size = new System.Drawing.Size(147, 22);
            this.tsm_Change_Color.Text = "Change Color";
            this.tsm_Change_Color.Click += new System.EventHandler(this.tsm_Change_Color_Click);
            // 
            // tsm_ChangeFont
            // 
            this.tsm_ChangeFont.Name = "tsm_ChangeFont";
            this.tsm_ChangeFont.Size = new System.Drawing.Size(147, 22);
            this.tsm_ChangeFont.Text = "Change Font";
            this.tsm_ChangeFont.Click += new System.EventHandler(this.tsm_ChangeFont_Click);
            // 
            // tsm_Clear
            // 
            this.tsm_Clear.Name = "tsm_Clear";
            this.tsm_Clear.Size = new System.Drawing.Size(147, 22);
            this.tsm_Clear.Text = "Clear";
            this.tsm_Clear.Click += new System.EventHandler(this.tsm_Clear_Click);
            // 
            // Form2
            // 
            this.AutoScaleDimensions = new System.Drawing.SizeF(6F, 13F);
            this.AutoScaleMode = System.Windows.Forms.AutoScaleMode.Font;
            this.ClientSize = new System.Drawing.Size(800, 450);
            this.Controls.Add(this.button1);
            this.Controls.Add(this.textBox1);
            this.Controls.Add(this.treeView1);
            this.Name = "Form2";
            this.Text = "Client List";
            this.contextMenuStrip1.ResumeLayout(false);
            this.cm_Format.ResumeLayout(false);
            this.ResumeLayout(false);
            this.PerformLayout();

        }

        #endregion

        private System.Windows.Forms.TreeView treeView1;
        private System.Windows.Forms.TextBox textBox1;
        private System.Windows.Forms.Button button1;
        private System.Windows.Forms.ContextMenuStrip contextMenuStrip1;
        private System.Windows.Forms.ToolStripMenuItem addNodeToolStripMenuItem;
        private System.Windows.Forms.ToolStripMenuItem deleteNodeToolStripMenuItem;
        private System.Windows.Forms.ToolStripMenuItem updateNodeToolStripMenuItem;
        private System.Windows.Forms.ContextMenuStrip cm_Format;
        private System.Windows.Forms.ToolStripMenuItem tsm_Change_Color;
        private System.Windows.Forms.ToolStripMenuItem tsm_ChangeFont;
        private System.Windows.Forms.ToolStripMenuItem tsm_Clear;
        private System.Windows.Forms.ColorDialog colorDialog1;
        private System.Windows.Forms.FontDialog fontDialog1;
    }
}