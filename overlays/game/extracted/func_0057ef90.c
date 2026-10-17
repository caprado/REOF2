void func_0057ef90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0057ef90: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x0057ef94: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0057ef98: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057ef9c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0057efa0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x57f084;                          // 0x0057efa4: beq $a1, $v1, 0x57f084
    s0 = a0;                                                    // 0x0057efa8: move $s0, $a0
    if (a1 == 0) goto label_0x57efbc;                           // 0x0057efac: beqz $a1, 0x57efbc
    /* nop */                                                   // 0x0057efb0: nop 
    goto label_0x57f0ec;                                        // 0x0057efb4: b 0x57f0ec
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0057efb8: ld $ra, 0x10($sp)
label_0x57efbc:
    v0 = a1 + 1;                                                // 0x0057efbc: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0057efc0: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0x188);                             // 0x0057efc4: lbu $v0, 0x188($s0)
    if (v0 == 0) goto label_0x57f024;                           // 0x0057efc8: beqz $v0, 0x57f024
    /* nop */                                                   // 0x0057efcc: nop 
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x0057efd0: lbu $v0, 0xb($s0)
    if (v0 == 0) goto label_0x57f000;                           // 0x0057efd4: beqz $v0, 0x57f000
    /* nop */                                                   // 0x0057efd8: nop 
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0057efdc: lbu $v1, -0x5f20($gp)
    v0 = -0xb6;                                                 // 0x0057efe0: addiu $v0, $zero, -0xb6
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057efe4: mtc1 $zero, $f12
    a1 = 9;                                                     // 0x0057efe8: addiu $a1, $zero, 9
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x0057efec: mult $v0, $v1, $v0
    func_00582bf0();  // 582bf0                                 // 0x0057eff0: jal 0x582bf0
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x0057eff4: sh $v0, 0x9a($s0)
    goto label_0x57f074;                                        // 0x0057eff8: b 0x57f074
    a0 = s0;                                                    // 0x0057effc: move $a0, $s0
label_0x57f000:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0057f000: lbu $v1, -0x5f20($gp)
    v0 = 0xb6;                                                  // 0x0057f004: addiu $v0, $zero, 0xb6
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057f008: mtc1 $zero, $f12
    a1 = 0xa;                                                   // 0x0057f00c: addiu $a1, $zero, 0xa
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x0057f010: mult $v0, $v1, $v0
    func_00582bf0();  // 582bf0                                 // 0x0057f014: jal 0x582bf0
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x0057f018: sh $v0, 0x9a($s0)
    goto label_0x57f070;                                        // 0x0057f01c: b 0x57f070
    /* nop */                                                   // 0x0057f020: nop 
label_0x57f024:
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x0057f024: lbu $v0, 0xb($s0)
    if (v0 == 0) goto label_0x57f054;                           // 0x0057f028: beqz $v0, 0x57f054
    /* nop */                                                   // 0x0057f02c: nop 
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0057f030: lbu $v1, -0x5f20($gp)
    v0 = -0xa3;                                                 // 0x0057f034: addiu $v0, $zero, -0xa3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057f038: mtc1 $zero, $f12
    a1 = 7;                                                     // 0x0057f03c: addiu $a1, $zero, 7
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x0057f040: mult $v0, $v1, $v0
    func_00582bf0();  // 582bf0                                 // 0x0057f044: jal 0x582bf0
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x0057f048: sh $v0, 0x9a($s0)
    goto label_0x57f070;                                        // 0x0057f04c: b 0x57f070
    /* nop */                                                   // 0x0057f050: nop 
label_0x57f054:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0057f054: lbu $v1, -0x5f20($gp)
    v0 = 0xa3;                                                  // 0x0057f058: addiu $v0, $zero, 0xa3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057f05c: mtc1 $zero, $f12
    a1 = 8;                                                     // 0x0057f060: addiu $a1, $zero, 8
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x0057f064: mult $v0, $v1, $v0
    func_00582bf0();  // 582bf0                                 // 0x0057f068: jal 0x582bf0
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x0057f06c: sh $v0, 0x9a($s0)
label_0x57f070:
    a0 = s0;                                                    // 0x0057f070: move $a0, $s0
label_0x57f074:
    func_0055efb0();  // 55efb0                                 // 0x0057f074: jal 0x55efb0
    /* nop */                                                   // 0x0057f078: nop 
    goto label_0x57f0e8;                                        // 0x0057f07c: b 0x57f0e8
    /* nop */                                                   // 0x0057f080: nop 
label_0x57f084:
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0057f084: lh $v1, 0x92($s0)
    v0 = *(int16_t*)((s0) + 0x9a);                              // 0x0057f088: lh $v0, 0x9a($s0)
    v0 = v1 + v0;                                               // 0x0057f08c: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0057f090: sh $v0, 0x92($s0)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0057f094: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0057f098: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0057f09c: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0057f0a0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0057f0a4: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x57f0c0;                           // 0x0057f0a8: bgez $v0, 0x57f0c0
    a1 = 0xfa;                                                  // 0x0057f0ac: addiu $a1, $zero, 0xfa
    func_00581f40();  // 581f40                                 // 0x0057f0b0: jal 0x581f40
    /* nop */                                                   // 0x0057f0b4: nop 
    goto label_0x57f0dc;                                        // 0x0057f0b8: b 0x57f0dc
    v0 = 0x3f80 << 16;                                          // 0x0057f0bc: lui $v0, 0x3f80
label_0x57f0c0:
    func_00612150();  // 612150                                 // 0x0057f0c0: jal 0x612150
    /* nop */                                                   // 0x0057f0c4: nop 
    if (v0 == 0) goto label_0x57f0d8;                           // 0x0057f0c8: beqz $v0, 0x57f0d8
    a0 = s0;                                                    // 0x0057f0cc: move $a0, $s0
    func_00582030();  // 582030                                 // 0x0057f0d0: jal 0x582030
    /* nop */                                                   // 0x0057f0d4: nop 
label_0x57f0d8:
    v0 = 0x3f80 << 16;                                          // 0x0057f0d8: lui $v0, 0x3f80
label_0x57f0dc:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0057f0dc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0057f0e0: jal 0x55eb00
    a0 = s0;                                                    // 0x0057f0e4: move $a0, $s0
label_0x57f0e8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0057f0e8: ld $ra, 0x10($sp)
label_0x57f0ec:
    s0 = *(vec128_t*)(sp);                                      // 0x0057f0ec: lq $s0, 0($sp)
    return;                                                     // 0x0057f0f0: jr $ra
    sp = sp + 0x20;                                             // 0x0057f0f4: addiu $sp, $sp, 0x20
}