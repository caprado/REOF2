/** @category graphics/render @status complete @author caprado */
void func_0034e0c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0034e0c0: addiu $sp, $sp, -0x30
    a0 = 0xe;                                                   // 0x0034e0c4: addiu $a0, $zero, 0xe
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0034e0c8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0034e0cc: sq $s1, 0x10($sp)
    func_001b7a70();  // 1b7a70                                 // 0x0034e0d0: jal 0x1b7a70
    *(vec128_t*)(sp) = s0;                                      // 0x0034e0d4: sq $s0, 0($sp)
    if (v0 != 0) goto label_0x34e208;                           // 0x0034e0d8: bnez $v0, 0x34e208
    /* nop */                                                   // 0x0034e0dc: nop 
    v0 = 0x33 << 16;                                            // 0x0034e0e0: lui $v0, 0x33
    v1 = 2;                                                     // 0x0034e0e4: addiu $v1, $zero, 2
    v0 = 0x0032e0f0;  // v0 + -0x1f10                           // 0x0034e0e8: addiu $v0, $v0, -0x1f10
    at = 0x31 << 16;                                            // 0x0034e0ec: lui $at, 0x31
    g_0024aeb0 = v0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034e0f0: sw $v0, -0x6240($gp)
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034e0f4: lw $v0, -0x6240($gp)
    g_003137dc = v1;  // Global at 0x003137dc                   // 0x0034e0f8: sb $v1, 0x37dc($at)
    v0 = *(int32_t*)(v0);                                       // 0x0034e0fc: lw $v0, 0($v0)
    if (v0 != 0) goto label_0x34e130;                           // 0x0034e100: bnez $v0, 0x34e130
    /* nop */                                                   // 0x0034e104: nop 
    a0 = 0x200;                                                 // 0x0034e108: addiu $a0, $zero, 0x200
    func_0034cd90();  // 34cd90                                 // 0x0034e10c: jal 0x34cd90
    a1 = 0x1c0;                                                 // 0x0034e110: addiu $a1, $zero, 0x1c0
    v1 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034e114: lw $v1, -0x6240($gp)
    v1 = *(int32_t*)(v1);                                       // 0x0034e118: lw $v1, 0($v1)
    if (v1 != 0) goto label_0x34e130;                           // 0x0034e11c: bnez $v1, 0x34e130
    /* nop */                                                   // 0x0034e120: nop 
    at = 0x31 << 16;                                            // 0x0034e124: lui $at, 0x31
    goto label_0x34e208;                                        // 0x0034e128: b 0x34e208
    g_003137dc = 0;  // Global at 0x003137dc                    // 0x0034e12c: sb $zero, 0x37dc($at)
label_0x34e130:
    a0 = 0x36 << 16;                                            // 0x0034e130: lui $a0, 0x36
    func_001aaca0();  // 1aaca0                                 // 0x0034e134: jal 0x1aaca0
    a0 = 0x0035f900;  // a0 + -0x700                            // 0x0034e138: addiu $a0, $a0, -0x700
    a0 = 0x36 << 16;                                            // 0x0034e13c: lui $a0, 0x36
    s1 = v0;                                                    // 0x0034e140: move $s1, $v0
    func_001aaca0();  // 1aaca0                                 // 0x0034e144: jal 0x1aaca0
    a0 = 0x0035f920;  // a0 + -0x6e0                            // 0x0034e148: addiu $a0, $a0, -0x6e0
    s0 = v0;                                                    // 0x0034e14c: move $s0, $v0
    v0 = -1;                                                    // 0x0034e150: addiu $v0, $zero, -1
    if (s1 == v0) goto label_0x34e164;                          // 0x0034e154: beq $s1, $v0, 0x34e164
    /* nop */                                                   // 0x0034e158: nop 
    if (s0 != v0) goto label_0x34e174;                          // 0x0034e15c: bne $s0, $v0, 0x34e174
    /* nop */                                                   // 0x0034e160: nop 
label_0x34e164:
    func_0034d560();  // 34d560                                 // 0x0034e164: jal 0x34d560
    /* nop */                                                   // 0x0034e168: nop 
    goto label_0x34e20c;                                        // 0x0034e16c: b 0x34e20c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0034e170: ld $ra, 0x20($sp)
label_0x34e174:
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034e174: lw $v0, -0x6240($gp)
    a2 = s1;                                                    // 0x0034e178: move $a2, $s1
    a0 = *(int32_t*)(v0);                                       // 0x0034e17c: lw $a0, 0($v0)
    func_001624c8();  // 1624c8                                 // 0x0034e180: jal 0x1624c8
    a1 = 3;                                                     // 0x0034e184: addiu $a1, $zero, 3
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034e188: lw $v0, -0x6240($gp)
    a1 = 3;                                                     // 0x0034e18c: addiu $a1, $zero, 3
    a0 = *(int32_t*)(v0);                                       // 0x0034e190: lw $a0, 0($v0)
    func_001624c8();  // 1624c8                                 // 0x0034e194: jal 0x1624c8
    a2 = s0;                                                    // 0x0034e198: move $a2, $s0
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034e19c: lw $v0, -0x6240($gp)
    a1 = 3;                                                     // 0x0034e1a0: addiu $a1, $zero, 3
    a0 = *(int32_t*)(v0);                                       // 0x0034e1a4: lw $a0, 0($v0)
    func_001624c8();  // 1624c8                                 // 0x0034e1a8: jal 0x1624c8
    a2 = s0;                                                    // 0x0034e1ac: move $a2, $s0
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034e1b0: lw $v0, -0x6240($gp)
    a1 = 3;                                                     // 0x0034e1b4: addiu $a1, $zero, 3
    a0 = *(int32_t*)(v0);                                       // 0x0034e1b8: lw $a0, 0($v0)
    func_001624c8();  // 1624c8                                 // 0x0034e1bc: jal 0x1624c8
    a2 = s0;                                                    // 0x0034e1c0: move $a2, $s0
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034e1c4: lw $v0, -0x6240($gp)
    a1 = 3;                                                     // 0x0034e1c8: addiu $a1, $zero, 3
    a0 = *(int32_t*)(v0);                                       // 0x0034e1cc: lw $a0, 0($v0)
    func_001624c8();  // 1624c8                                 // 0x0034e1d0: jal 0x1624c8
    a2 = s0;                                                    // 0x0034e1d4: move $a2, $s0
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034e1d8: lw $v0, -0x6240($gp)
    a2 = s0;                                                    // 0x0034e1dc: move $a2, $s0
    a0 = *(int32_t*)(v0);                                       // 0x0034e1e0: lw $a0, 0($v0)
    func_001624c8();  // 1624c8                                 // 0x0034e1e4: jal 0x1624c8
    a1 = 3;                                                     // 0x0034e1e8: addiu $a1, $zero, 3
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034e1ec: lw $v0, -0x6240($gp)
    a0 = *(int32_t*)(v0);                                       // 0x0034e1f0: lw $a0, 0($v0)
    func_00162320();  // 162320                                 // 0x0034e1f4: jal 0x162320
    a1 = 0;                                                     // 0x0034e1f8: move $a1, $zero
    v0 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034e1fc: lw $v0, -0x6240($gp)
    func_00162290();  // 162290                                 // 0x0034e200: jal 0x162290
    a0 = *(int32_t*)(v0);                                       // 0x0034e204: lw $a0, 0($v0)
label_0x34e208:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0034e208: ld $ra, 0x20($sp)
label_0x34e20c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0034e20c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0034e210: lq $s0, 0($sp)
    return;                                                     // 0x0034e214: jr $ra
    sp = sp + 0x30;                                             // 0x0034e218: addiu $sp, $sp, 0x30
}