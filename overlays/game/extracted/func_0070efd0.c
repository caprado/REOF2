void func_0070efd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0070efd0: addiu $sp, $sp, -0x60
    v0 = 0x2710;                                                // 0x0070efd4: addiu $v0, $zero, 0x2710
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0070efd8: sd $ra, 0x50($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0070efdc: mtc1 $v0, $f0
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0070efe0: sq $s3, 0x40($sp)
    at = 0x49 << 16;                                            // 0x0070efe4: lui $at, 0x49
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0070efe8: sq $s2, 0x30($sp)
    s3 = a0;                                                    // 0x0070efec: move $s3, $a0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0070eff0: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0070eff4: sq $s0, 0x10($sp)
    s1 = -1;                                                    // 0x0070eff8: addiu $s1, $zero, -1
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0070effc: swc1 $f20, 0($sp)
    s0 = 0x48 << 16;                                            // 0x0070f000: lui $s0, 0x48
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0070f004: cvt.s.w $f20, $f0
    a0 = *(uint16_t*)((a0) + 0x1e2);                            // 0x0070f008: lhu $a0, 0x1e2($a0)
    s2 = g_004912bd;  // Global at 0x004912bd                   // 0x0070f00c: lbu $s2, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x0070f010: jal 0x1afa80
    s0 = 0x0047bd30;  // s0 + -0x42d0                           // 0x0070f014: addiu $s0, $s0, -0x42d0
    if (s2 == v0) goto label_0x70f028;                          // 0x0070f018: beq $s2, $v0, 0x70f028
    /* nop */                                                   // 0x0070f01c: nop 
    goto label_0x70f198;                                        // 0x0070f020: b 0x70f198
    v0 = 0;                                                     // 0x0070f024: move $v0, $zero
label_0x70f028:
    goto label_0x70f090;                                        // 0x0070f028: b 0x70f090
    s2 = 0;                                                     // 0x0070f02c: move $s2, $zero
label_0x70f030:
    v0 = *(int8_t*)(s0);                                        // 0x0070f030: lb $v0, 0($s0)
    if (v0 == 0) goto label_0x70f088;                           // 0x0070f034: beqz $v0, 0x70f088
    /* nop */                                                   // 0x0070f038: nop 
    v0 = *(int8_t*)((s0) + 1);                                  // 0x0070f03c: lb $v0, 1($s0)
    if (v0 == 0) goto label_0x70f088;                           // 0x0070f040: beqz $v0, 0x70f088
    /* nop */                                                   // 0x0070f044: nop 
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x0070f048: lw $v0, 0xbb8($s0)
    v0 = v0 & 0x8dc8;                                           // 0x0070f04c: andi $v0, $v0, 0x8dc8
    if (v0 != 0) goto label_0x70f088;                           // 0x0070f050: bnez $v0, 0x70f088
    a0 = s0;                                                    // 0x0070f054: move $a0, $s0
    func_00639f10();  // 639f10                                 // 0x0070f058: jal 0x639f10
    a1 = 0;                                                     // 0x0070f05c: move $a1, $zero
    if (v0 != 0) goto label_0x70f088;                           // 0x0070f060: bnez $v0, 0x70f088
    a1 = (int64_t)s2 << 0x38;                                   // 0x0070f064: dsll32 $a1, $s2, 0x18
    a0 = s3;                                                    // 0x0070f068: move $a0, $s3
    func_0057de40();  // 57de40                                 // 0x0070f06c: jal 0x57de40
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0070f070: dsra32 $a1, $a1, 0x18
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x0070f074: c.lt.s $f0, $f20
    if (!FPU_cond) goto label_0x70f088;                         // 0x0070f078: bc1f 0x70f088
    /* nop */                                                   // 0x0070f07c: nop 
    FPU_F20 = FPU_F0;                                           // 0x0070f080: mov.s $f20, $f0
    s1 = s2;                                                    // 0x0070f084: move $s1, $s2
label_0x70f088:
    s2 = s2 + 1;                                                // 0x0070f088: addiu $s2, $s2, 1
    s0 = s0 + 0x1100;                                           // 0x0070f08c: addiu $s0, $s0, 0x1100
label_0x70f090:
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0070f090: lw $v0, -0x6124($gp)
    v0 = ((unsigned)s2 < (unsigned)v0) ? 1 : 0;                 // 0x0070f094: sltu $v0, $s2, $v0
    if (v0 != 0) goto label_0x70f030;                           // 0x0070f098: bnez $v0, 0x70f030
    /* nop */                                                   // 0x0070f09c: nop 
    if (s1 < 0) goto label_0x70f15c;                            // 0x0070f0a0: bltz $s1, 0x70f15c
    v1 = s1 << 4;                                               // 0x0070f0a4: sll $v1, $s1, 4
    v0 = 0x48 << 16;                                            // 0x0070f0a8: lui $v0, 0x48
    v1 = v1 + s1;                                               // 0x0070f0ac: addu $v1, $v1, $s1
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0070f0b0: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x0070f0b4: sll $v1, $v1, 8
    a0 = s3;                                                    // 0x0070f0b8: move $a0, $s3
    func_00710070();  // 710070                                 // 0x0070f0bc: jal 0x710070
    a1 = v0 + v1;                                               // 0x0070f0c0: addu $a1, $v0, $v1
    v1 = (int64_t)v0 << 0x30;                                   // 0x0070f0c4: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0070f0c8: dsra32 $v1, $v1, 0x10
    at = (v1 < -0x5fff) ? 1 : 0;                                // 0x0070f0cc: slti $at, $v1, -0x5fff
    if (at != 0) goto label_0x70f0e4;                           // 0x0070f0d0: bnez $at, 0x70f0e4
    a0 = s3;                                                    // 0x0070f0d4: move $a0, $s3
    v0 = (v1 < 0x6000) ? 1 : 0;                                 // 0x0070f0d8: slti $v0, $v1, 0x6000
    if (v0 != 0) goto label_0x70f0f8;                           // 0x0070f0dc: bnez $v0, 0x70f0f8
    v0 = (v1 < -0x2000) ? 1 : 0;                                // 0x0070f0e0: slti $v0, $v1, -0x2000
label_0x70f0e4:
    a1 = 2;                                                     // 0x0070f0e4: addiu $a1, $zero, 2
    func_0070de40();  // 70de40                                 // 0x0070f0e8: jal 0x70de40
    a2 = 3;                                                     // 0x0070f0ec: addiu $a2, $zero, 3
    goto label_0x70f138;                                        // 0x0070f0f0: b 0x70f138
    v0 = s1 & 3;                                                // 0x0070f0f4: andi $v0, $s1, 3
label_0x70f0f8:
    if (v0 != 0) goto label_0x70f128;                           // 0x0070f0f8: bnez $v0, 0x70f128
    a0 = s3;                                                    // 0x0070f0fc: move $a0, $s3
    at = (v1 < 0x2001) ? 1 : 0;                                 // 0x0070f100: slti $at, $v1, 0x2001
    if (at == 0) goto label_0x70f12c;                           // 0x0070f104: beqz $at, 0x70f12c
    a1 = 1;                                                     // 0x0070f108: addiu $a1, $zero, 1
    a0 = s3;                                                    // 0x0070f10c: move $a0, $s3
    a1 = 1;                                                     // 0x0070f110: addiu $a1, $zero, 1
    func_0070de40();  // 70de40                                 // 0x0070f114: jal 0x70de40
    a2 = 7;                                                     // 0x0070f118: addiu $a2, $zero, 7
    v0 = 0xa;                                                   // 0x0070f11c: addiu $v0, $zero, 0xa
    goto label_0x70f134;                                        // 0x0070f120: b 0x70f134
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x0070f124: sb $v0, 0xa($s3)
label_0x70f128:
    a1 = 1;                                                     // 0x0070f128: addiu $a1, $zero, 1
label_0x70f12c:
    func_0070de40();  // 70de40                                 // 0x0070f12c: jal 0x70de40
    a2 = 7;                                                     // 0x0070f130: addiu $a2, $zero, 7
label_0x70f134:
    v0 = s1 & 3;                                                // 0x0070f134: andi $v0, $s1, 3
label_0x70f138:
    *(uint8_t*)((s3) + 0xb) = v0;                               // 0x0070f138: sb $v0, 0xb($s3)
    v0 = *(uint8_t*)((s3) + 0xbca);                             // 0x0070f13c: lbu $v0, 0xbca($s3)
    if (v0 != 0) goto label_0x70f154;                           // 0x0070f140: bnez $v0, 0x70f154
    v0 = 1;                                                     // 0x0070f144: addiu $v0, $zero, 1
    v0 = 1;                                                     // 0x0070f148: addiu $v0, $zero, 1
    *(uint8_t*)((s3) + 0xbca) = v0;                             // 0x0070f14c: sb $v0, 0xbca($s3)
    v0 = 1;                                                     // 0x0070f150: addiu $v0, $zero, 1
label_0x70f154:
    goto label_0x70f19c;                                        // 0x0070f154: b 0x70f19c
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0070f158: ld $ra, 0x50($sp)
label_0x70f15c:
    v0 = *(uint8_t*)((s3) + 0xbca);                             // 0x0070f15c: lbu $v0, 0xbca($s3)
    if (v0 <= 0) goto label_0x70f198;                           // 0x0070f160: blez $v0, 0x70f198
    v0 = 0;                                                     // 0x0070f164: move $v0, $zero
    a0 = s3;                                                    // 0x0070f168: move $a0, $s3
    a1 = 2;                                                     // 0x0070f16c: addiu $a1, $zero, 2
    func_0070de40();  // 70de40                                 // 0x0070f170: jal 0x70de40
    a2 = 3;                                                     // 0x0070f174: addiu $a2, $zero, 3
    v0 = 4;                                                     // 0x0070f178: addiu $v0, $zero, 4
    *(uint8_t*)((s3) + 0xb) = v0;                               // 0x0070f17c: sb $v0, 0xb($s3)
    v0 = *(uint8_t*)((s3) + 0xbca);                             // 0x0070f180: lbu $v0, 0xbca($s3)
    if (v0 != 0) goto label_0x70f198;                           // 0x0070f184: bnez $v0, 0x70f198
    v0 = 1;                                                     // 0x0070f188: addiu $v0, $zero, 1
    v0 = 1;                                                     // 0x0070f18c: addiu $v0, $zero, 1
    *(uint8_t*)((s3) + 0xbca) = v0;                             // 0x0070f190: sb $v0, 0xbca($s3)
    v0 = 1;                                                     // 0x0070f194: addiu $v0, $zero, 1
label_0x70f198:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0070f198: ld $ra, 0x50($sp)
label_0x70f19c:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0070f19c: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0070f1a0: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0070f1a4: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0070f1a8: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0070f1ac: lq $s0, 0x10($sp)
    return;                                                     // 0x0070f1b0: jr $ra
    sp = sp + 0x60;                                             // 0x0070f1b4: addiu $sp, $sp, 0x60
}