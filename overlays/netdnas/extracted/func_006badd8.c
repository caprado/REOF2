void func_006badd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x74 << 16;                                            // 0x006badd8: lui $v0, 0x74
    sp = sp + -0x50;                                            // 0x006baddc: addiu $sp, $sp, -0x50
    v1 = g_00740708;  // Global at 0x00740708                   // 0x006bade0: lw $v1, 0x708($v0)
    *(uint64_t*)(sp) = s0;                                      // 0x006bade4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006bade8: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006badec: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006badf0: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006badf4: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006badf8: sd $ra, 0x28($sp)
    *(float*)((sp) + 0x40) = FPU_F22;  // Store float           // 0x006badfc: swc1 $f22, 0x40($sp)
    *(float*)((sp) + 0x38) = FPU_F21;  // Store float           // 0x006bae00: swc1 $f21, 0x38($sp)
    if (v1 == 0) goto label_0x6bae6c;                           // 0x006bae04: beqz $v1, 0x6bae6c
    *(float*)((sp) + 0x30) = FPU_F20;  // Store float           // 0x006bae08: swc1 $f20, 0x30($sp)
    v0 = 0x74 << 16;                                            // 0x006bae0c: lui $v0, 0x74
    s1 = 0;                                                     // 0x006bae10: move $s1, $zero
    v0 = 0x00740678;  // v0 + 0x678                             // 0x006bae14: addiu $v0, $v0, 0x678
    s0 = 0x00740688;  // v0 + 0x10                              // 0x006bae18: addiu $s0, $v0, 0x10
    /* nop */                                                   // 0x006bae1c: nop 
label_0x6bae20:
    a0 = *(int32_t*)(s0);                                       // 0x006bae20: lw $a0, 0($s0)
    if (a0 == 0) goto label_0x6bae38;                           // 0x006bae24: beqz $a0, 0x6bae38
    s1 = s1 + 1;                                                // 0x006bae28: addiu $s1, $s1, 1
    func_006cbfb0();  // 6cbfb0                                 // 0x006bae2c: jal 0x6cbfb0
    /* nop */                                                   // 0x006bae30: nop 
    *(uint32_t*)(s0) = 0;                                       // 0x006bae34: sw $zero, 0($s0)
label_0x6bae38:
    v0 = ((unsigned)s1 < (unsigned)6) ? 1 : 0;                  // 0x006bae38: sltiu $v0, $s1, 6
    if (v0 != 0) goto label_0x6bae20;                           // 0x006bae3c: bnez $v0, 0x6bae20
    s0 = s0 + 0x14;                                             // 0x006bae40: addiu $s0, $s0, 0x14
    v0 = 0x74 << 16;                                            // 0x006bae44: lui $v0, 0x74
    s0 = 0x0074070c;  // v0 + 0x70c                             // 0x006bae48: addiu $s0, $v0, 0x70c
    a0 = g_0074070c;  // Global at 0x0074070c                   // 0x006bae4c: lw $a0, 0($s0)
    if (a0 == 0) goto label_0x6bae64;                           // 0x006bae50: beqz $a0, 0x6bae64
    /* nop */                                                   // 0x006bae54: nop 
    func_006ede10();  // 6ede10                                 // 0x006bae58: jal 0x6ede10
    /* nop */                                                   // 0x006bae5c: nop 
    g_0074070c = 0;  // Global at 0x0074070c                    // 0x006bae60: sw $zero, 0($s0)
label_0x6bae64:
    func_006ec9b8();  // 6ec9b8                                 // 0x006bae64: jal 0x6ec9b8
    /* nop */                                                   // 0x006bae68: nop 
label_0x6bae6c:
    s1 = 0x74 << 16;                                            // 0x006bae6c: lui $s1, 0x74
    s2 = -1;                                                    // 0x006bae70: addiu $s2, $zero, -1
    s1 = 0x007406fc;  // s1 + 0x6fc                             // 0x006bae74: addiu $s1, $s1, 0x6fc
    s0 = 0x74 << 16;                                            // 0x006bae78: lui $s0, 0x74
    a0 = g_007406fc;  // Global at 0x007406fc                   // 0x006bae7c: lw $a0, 0($s1)
    s0 = 0x00740700;  // s0 + 0x700                             // 0x006bae80: addiu $s0, $s0, 0x700
    at = 0x4eff << 16;                                          // 0x006bae84: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006bae88: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006bae8c: mtc1 $at, $f22
    func_001cb140();  // 1cb140                                 // 0x006bae90: jal 0x1cb140
    s3 = 0;                                                     // 0x006bae94: move $s3, $zero
    g_007406fc = s2;  // Global at 0x007406fc                   // 0x006bae98: sw $s2, 0($s1)
    at = 0x4380 << 16;                                          // 0x006bae9c: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006baea0: mtc1 $at, $f21
    s4 = 0x8000 << 16;                                          // 0x006baea4: lui $s4, 0x8000
    at = 0x4f00 << 16;                                          // 0x006baea8: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006baeac: mtc1 $at, $f20
    func_001142f0();  // 1142f0                                 // 0x006baeb0: jal 0x1142f0
    a0 = g_00740700;  // Global at 0x00740700                   // 0x006baeb4: lw $a0, 0($s0)
    g_00740700 = s2;  // Global at 0x00740700                   // 0x006baeb8: sw $s2, 0($s0)
    v0 = 0x7c << 16;                                            // 0x006baebc: lui $v0, 0x7c
    s0 = 0x007c01d0;  // v0 + 0x1d0                             // 0x006baec0: addiu $s0, $v0, 0x1d0
    /* nop */                                                   // 0x006baec4: nop 
label_0x6baec8:
    func_0071a158();  // 71a158                                 // 0x006baec8: jal 0x71a158
    /* nop */                                                   // 0x006baecc: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006baed0: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006baed4: cvt.s.w $f0, $f0
    a0 = s0 + s3;                                               // 0x006baed8: addu $a0, $s0, $s3
    s3 = s3 + 1;                                                // 0x006baedc: addiu $s3, $s3, 1
    /* nop */                                                   // 0x006baee0: nop 
    /* nop */                                                   // 0x006baee4: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006baee8: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006baeec: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006baef0: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006baef4: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006baef8: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6baf14;                         // 0x006baefc: bc1f 0x6baf14
    v1 = ((unsigned)s3 < (unsigned)0x200) ? 1 : 0;              // 0x006baf00: sltiu $v1, $s3, 0x200
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006baf04: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006baf08: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006baf0c: mfc1 $v0, $f1
    v0 = v0 | s4;                                               // 0x006baf10: or $v0, $v0, $s4
label_0x6baf14:
    if (v1 != 0) goto label_0x6baec8;                           // 0x006baf14: bnez $v1, 0x6baec8
    *(uint8_t*)(a0) = v0;                                       // 0x006baf18: sb $v0, 0($a0)
    s0 = *(int64_t*)(sp);                                       // 0x006baf1c: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006baf20: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006baf24: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006baf28: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006baf2c: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006baf30: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006baf34: ld $ra, 0x28($sp)
    FPU_F22 = *(float*)((sp) + 0x40);  // Load float            // 0x006baf38: lwc1 $f22, 0x40($sp)
    FPU_F21 = *(float*)((sp) + 0x38);  // Load float            // 0x006baf3c: lwc1 $f21, 0x38($sp)
    FPU_F20 = *(float*)((sp) + 0x30);  // Load float            // 0x006baf40: lwc1 $f20, 0x30($sp)
    return;                                                     // 0x006baf44: jr $ra
    sp = sp + 0x50;                                             // 0x006baf48: addiu $sp, $sp, 0x50
}