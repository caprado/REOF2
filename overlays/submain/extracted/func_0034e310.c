/** @category graphics/render @status complete @author caprado */
void func_0034e310() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0034e310: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0034e314: sd $ra, 0($sp)
    func_001b7a70();  // 1b7a70                                 // 0x0034e318: jal 0x1b7a70
    a0 = 0xe;                                                   // 0x0034e31c: addiu $a0, $zero, 0xe
    if (v0 != 0) goto label_0x34e3cc;                           // 0x0034e320: bnez $v0, 0x34e3cc
    /* nop */                                                   // 0x0034e324: nop 
    v0 = 0x33 << 16;                                            // 0x0034e328: lui $v0, 0x33
    v1 = 2;                                                     // 0x0034e32c: addiu $v1, $zero, 2
    v0 = 0x0032e0f0;  // v0 + -0x1f10                           // 0x0034e330: addiu $v0, $v0, -0x1f10
    at = 0x31 << 16;                                            // 0x0034e334: lui $at, 0x31
    g_0024aeb0 = v0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034e338: sw $v0, -0x6240($gp)
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034e33c: lw $v0, -0x6240($gp)
    g_003137dc = v1;  // Global at 0x003137dc                   // 0x0034e340: sb $v1, 0x37dc($at)
    v0 = *(int32_t*)(v0);                                       // 0x0034e344: lw $v0, 0($v0)
    if (v0 != 0) goto label_0x34e378;                           // 0x0034e348: bnez $v0, 0x34e378
    /* nop */                                                   // 0x0034e34c: nop 
    a0 = 0x200;                                                 // 0x0034e350: addiu $a0, $zero, 0x200
    func_0034cd90();  // 34cd90                                 // 0x0034e354: jal 0x34cd90
    a1 = 0x170;                                                 // 0x0034e358: addiu $a1, $zero, 0x170
    v1 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034e35c: lw $v1, -0x6240($gp)
    v1 = *(int32_t*)(v1);                                       // 0x0034e360: lw $v1, 0($v1)
    if (v1 != 0) goto label_0x34e378;                           // 0x0034e364: bnez $v1, 0x34e378
    /* nop */                                                   // 0x0034e368: nop 
    at = 0x31 << 16;                                            // 0x0034e36c: lui $at, 0x31
    goto label_0x34e3cc;                                        // 0x0034e370: b 0x34e3cc
    g_003137dc = 0;  // Global at 0x003137dc                    // 0x0034e374: sb $zero, 0x37dc($at)
label_0x34e378:
    a0 = 0x36 << 16;                                            // 0x0034e378: lui $a0, 0x36
    func_001aaca0();  // 1aaca0                                 // 0x0034e37c: jal 0x1aaca0
    a0 = 0x0035f938;  // a0 + -0x6c8                            // 0x0034e380: addiu $a0, $a0, -0x6c8
    v1 = -1;                                                    // 0x0034e384: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x34e3a0;                          // 0x0034e388: bne $v0, $v1, 0x34e3a0
    a2 = v0;                                                    // 0x0034e38c: move $a2, $v0
    func_0034d560();  // 34d560                                 // 0x0034e390: jal 0x34d560
    /* nop */                                                   // 0x0034e394: nop 
    goto label_0x34e3d0;                                        // 0x0034e398: b 0x34e3d0
    ra = *(int64_t*)(sp);                                       // 0x0034e39c: ld $ra, 0($sp)
label_0x34e3a0:
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034e3a0: lw $v0, -0x6240($gp)
    a0 = *(int32_t*)(v0);                                       // 0x0034e3a4: lw $a0, 0($v0)
    func_001624c8();  // 1624c8                                 // 0x0034e3a8: jal 0x1624c8
    a1 = 3;                                                     // 0x0034e3ac: addiu $a1, $zero, 3
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034e3b0: lw $v0, -0x6240($gp)
    a0 = *(int32_t*)(v0);                                       // 0x0034e3b4: lw $a0, 0($v0)
    func_00162320();  // 162320                                 // 0x0034e3b8: jal 0x162320
    a1 = 0;                                                     // 0x0034e3bc: move $a1, $zero
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034e3c0: lw $v0, -0x6240($gp)
    func_00162290();  // 162290                                 // 0x0034e3c4: jal 0x162290
    a0 = *(int32_t*)(v0);                                       // 0x0034e3c8: lw $a0, 0($v0)
label_0x34e3cc:
    ra = *(int64_t*)(sp);                                       // 0x0034e3cc: ld $ra, 0($sp)
label_0x34e3d0:
    return;                                                     // 0x0034e3d0: jr $ra
    sp = sp + 0x10;                                             // 0x0034e3d4: addiu $sp, $sp, 0x10
}