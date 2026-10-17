void func_00658f80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00658f80: addiu $sp, $sp, -0x30
    v0 = 0x2ce0;                                                // 0x00658f84: addiu $v0, $zero, 0x2ce0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00658f88: sd $ra, 0x20($sp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00658f8c: mtc1 $v0, $f2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00658f90: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00658f94: sq $s0, 0($sp)
    v0 = 0x4248 << 16;                                          // 0x00658f98: lui $v0, 0x4248
    FPU_F1 = *(float*)((a0) + 0x38);  // Load float             // 0x00658f9c: lwc1 $f1, 0x38($a0)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00658fa0: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x00658fa4: sub.s $f1, $f2, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00658fa8: mtc1 $v0, $f0
    /* nop */                                                   // 0x00658fac: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00658fb0: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x658fd0;                          // 0x00658fb4: bc1t 0x658fd0
    s0 = a0;                                                    // 0x00658fb8: move $s0, $a0
    v1 = 1;                                                     // 0x00658fbc: addiu $v1, $zero, 1
    v0 = 0xd;                                                   // 0x00658fc0: addiu $v0, $zero, 0xd
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00658fc4: sb $v1, 8($s0)
    goto label_0x659050;                                        // 0x00658fc8: b 0x659050
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00658fcc: sb $v0, 9($s0)
label_0x658fd0:
    FPU_F12 = *(float*)((s0) + 0xbd4);  // Load float           // 0x00658fd0: lwc1 $f12, 0xbd4($s0)
    a2 = 0x3ffc;                                                // 0x00658fd4: addiu $a2, $zero, 0x3ffc
    func_0057b050();  // 57b050                                 // 0x00658fd8: jal 0x57b050
    a3 = 0x11;                                                  // 0x00658fdc: addiu $a3, $zero, 0x11
    if (v0 == 0) goto label_0x658ff8;                           // 0x00658fe0: beqz $v0, 0x658ff8
    v1 = 2;                                                     // 0x00658fe4: addiu $v1, $zero, 2
    v0 = 5;                                                     // 0x00658fe8: addiu $v0, $zero, 5
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00658fec: sb $v1, 8($s0)
    goto label_0x659050;                                        // 0x00658ff0: b 0x659050
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00658ff4: sb $v0, 9($s0)
label_0x658ff8:
    v0 = *(int16_t*)((s0) + 0xd26);                             // 0x00658ff8: lh $v0, 0xd26($s0)
    if (v0 > 0) goto label_0x659028;                            // 0x00658ffc: bgtz $v0, 0x659028
    a0 = s0;                                                    // 0x00659000: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x00659004: lwc1 $f1, 0xbec($s0)
    FPU_F0 = *(float*)((s0) + 0xbd8);  // Load float            // 0x00659008: lwc1 $f0, 0xbd8($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0065900c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x659028;                         // 0x00659010: bc1f 0x659028
    v1 = 2;                                                     // 0x00659014: addiu $v1, $zero, 2
    v0 = 6;                                                     // 0x00659018: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0065901c: sb $v1, 8($s0)
    goto label_0x659050;                                        // 0x00659020: b 0x659050
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00659024: sb $v0, 9($s0)
label_0x659028:
    func_0065ac00();  // 65ac00                                 // 0x00659028: jal 0x65ac00
    /* nop */                                                   // 0x0065902c: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x00659030: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00659034: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x659050;                           // 0x00659038: bnez $v0, 0x659050
    /* nop */                                                   // 0x0065903c: nop 
    v1 = 1;                                                     // 0x00659040: addiu $v1, $zero, 1
    v0 = 3;                                                     // 0x00659044: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00659048: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0065904c: sb $v0, 9($s0)
label_0x659050:
    at = 0x49 << 16;                                            // 0x00659050: lui $at, 0x49
    s1 = g_004912bd;  // Global at 0x004912bd                   // 0x00659054: lbu $s1, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x00659058: jal 0x1afa80
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x0065905c: lhu $a0, 0x1e2($s0)
    if (s1 == v0) goto label_0x659084;                          // 0x00659060: beq $s1, $v0, 0x659084
    /* nop */                                                   // 0x00659064: nop 
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x00659068: lbu $a0, 8($s0)
    v1 = 2;                                                     // 0x0065906c: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x659084;                          // 0x00659070: bne $a0, $v1, 0x659084
    a0 = 1;                                                     // 0x00659074: addiu $a0, $zero, 1
    v1 = 3;                                                     // 0x00659078: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x0065907c: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00659080: sb $v1, 9($s0)
label_0x659084:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00659084: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00659088: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0065908c: lq $s0, 0($sp)
    return;                                                     // 0x00659090: jr $ra
    sp = sp + 0x30;                                             // 0x00659094: addiu $sp, $sp, 0x30
}