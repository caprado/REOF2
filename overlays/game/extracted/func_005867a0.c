void func_005867a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005867a0: addiu $sp, $sp, -0x70
    v0 = 0x39 << 16;                                            // 0x005867a4: lui $v0, 0x39
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x005867a8: sd $ra, 0x60($sp)
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x005867ac: addiu $v0, $v0, 0x7b40
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005867b0: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005867b4: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x005867b8: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005867bc: sq $s3, 0x30($sp)
    a0 = a0 & 0xff;                                             // 0x005867c0: andi $a0, $a0, 0xff
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005867c4: sq $s2, 0x20($sp)
    v1 = a0 << 4;                                               // 0x005867c8: sll $v1, $a0, 4
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005867cc: sq $s1, 0x10($sp)
    v1 = v1 - a0;                                               // 0x005867d0: subu $v1, $v1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005867d4: sq $s0, 0($sp)
    v1 = v1 << 2;                                               // 0x005867d8: sll $v1, $v1, 2
    s0 = v0 + v1;                                               // 0x005867dc: addu $s0, $v0, $v1
    s4 = a1;                                                    // 0x005867e0: move $s4, $a1
    v0 = *(int8_t*)(s0);                                        // 0x005867e4: lb $v0, 0($s0)
    s2 = 0;                                                     // 0x005867e8: move $s2, $zero
    if (v0 == 0) goto label_0x586800;                           // 0x005867ec: beqz $v0, 0x586800
    s1 = 0;                                                     // 0x005867f0: move $s1, $zero
    v0 = *(int16_t*)((s0) + 0x24);                              // 0x005867f4: lh $v0, 0x24($s0)
    if (v0 > 0) goto label_0x586808;                            // 0x005867f8: bgtz $v0, 0x586808
    /* nop */                                                   // 0x005867fc: nop 
label_0x586800:
    goto label_0x586914;                                        // 0x00586800: b 0x586914
    v0 = 0;                                                     // 0x00586804: move $v0, $zero
label_0x586808:
    if (s4 == 0) goto label_0x586818;                           // 0x00586808: beqz $s4, 0x586818
    /* nop */                                                   // 0x0058680c: nop 
    v0 = *(uint16_t*)((s0) + 6);                                // 0x00586810: lhu $v0, 6($s0)
    *(uint16_t*)((s4) + 0xcbe) = v0;                            // 0x00586814: sh $v0, 0xcbe($s4)
label_0x586818:
    v0 = *(uint16_t*)((s0) + 0x28);                             // 0x00586818: lhu $v0, 0x28($s0)
    if (v0 == 0) goto label_0x586914;                           // 0x0058681c: beqz $v0, 0x586914
    v0 = s1;                                                    // 0x00586820: move $v0, $s1
    func_00588c60();  // 588c60                                 // 0x00586824: jal 0x588c60
    a0 = s0;                                                    // 0x00586828: move $a0, $s0
    s3 = *(int32_t*)(v0);                                       // 0x0058682c: lw $s3, 0($v0)
    v0 = 8;                                                     // 0x00586830: addiu $v0, $zero, 8
    v1 = s3 & 0xc;                                              // 0x00586834: andi $v1, $s3, 0xc
    if (v1 == v0) goto label_0x586868;                          // 0x00586838: beq $v1, $v0, 0x586868
    a0 = s0;                                                    // 0x0058683c: move $a0, $s0
    v0 = 4;                                                     // 0x00586840: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x586854;                          // 0x00586844: beq $v1, $v0, 0x586854
    a0 = s0;                                                    // 0x00586848: move $a0, $s0
    goto label_0x58687c;                                        // 0x0058684c: b 0x58687c
    a0 = *(int16_t*)((s0) + 0x24);                              // 0x00586850: lh $a0, 0x24($s0)
label_0x586854:
    func_00586940();  // 586940                                 // 0x00586854: jal 0x586940
    a1 = s4;                                                    // 0x00586858: move $a1, $s4
    s2 = (int64_t)v0 << 0x38;                                   // 0x0058685c: dsll32 $s2, $v0, 0x18
    goto label_0x586878;                                        // 0x00586860: b 0x586878
    s2 = (int64_t)s2 >> 0x38;                                   // 0x00586864: dsra32 $s2, $s2, 0x18
label_0x586868:
    func_00586dd0();  // 586dd0                                 // 0x00586868: jal 0x586dd0
    a1 = s4;                                                    // 0x0058686c: move $a1, $s4
    s2 = (int64_t)v0 << 0x38;                                   // 0x00586870: dsll32 $s2, $v0, 0x18
    s2 = (int64_t)s2 >> 0x38;                                   // 0x00586874: dsra32 $s2, $s2, 0x18
label_0x586878:
    a0 = *(int16_t*)((s0) + 0x24);                              // 0x00586878: lh $a0, 0x24($s0)
label_0x58687c:
    if (a0 <= 0) goto label_0x5868e8;                           // 0x0058687c: blez $a0, 0x5868e8
    v1 = (int64_t)s2 << 0x38;                                   // 0x00586880: dsll32 $v1, $s2, 0x18
    if (s2 == 0) goto label_0x5868e4;                           // 0x00586884: beqz $s2, 0x5868e4
    v1 = (int64_t)s2 << 0x38;                                   // 0x00586888: dsll32 $v1, $s2, 0x18
    v0 = 1;                                                     // 0x0058688c: addiu $v0, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00586890: dsra32 $v1, $v1, 0x18
    if (v1 != v0) goto label_0x5868a0;                          // 0x00586894: bne $v1, $v0, 0x5868a0
    v0 = a0 + -1;                                               // 0x00586898: addiu $v0, $a0, -1
    *(uint16_t*)((s0) + 0x24) = v0;                             // 0x0058689c: sh $v0, 0x24($s0)
label_0x5868a0:
    a0 = s4;                                                    // 0x005868a0: move $a0, $s4
    func_001afb80();  // 1afb80                                 // 0x005868a4: jal 0x1afb80
    s1 = 1;                                                     // 0x005868a8: addiu $s1, $zero, 1
    v1 = s1;                                                    // 0x005868ac: move $v1, $s1
    if (v0 != v1) goto label_0x5868c0;                          // 0x005868b0: bne $v0, $v1, 0x5868c0
    /* nop */                                                   // 0x005868b4: nop 
    func_0034e7d0();  // 34e7d0                                 // 0x005868b8: jal 0x34e7d0
    a0 = *(uint16_t*)((s0) + 6);                                // 0x005868bc: lhu $a0, 6($s0)
label_0x5868c0:
    v0 = *(int16_t*)((s0) + 0x24);                              // 0x005868c0: lh $v0, 0x24($s0)
    if (v0 > 0) goto label_0x5868e4;                            // 0x005868c4: bgtz $v0, 0x5868e4
    v0 = 4 << 16;                                               // 0x005868c8: lui $v0, 4
    v0 = s3 & v0;                                               // 0x005868cc: and $v0, $s3, $v0
    if (v0 == 0) goto label_0x5868e4;                           // 0x005868d0: beqz $v0, 0x5868e4
    a0 = s5;                                                    // 0x005868d4: move $a0, $s5
    func_005860c0();  // 5860c0                                 // 0x005868d8: jal 0x5860c0
    /* nop */                                                   // 0x005868dc: nop 
    s1 = 2;                                                     // 0x005868e0: addiu $s1, $zero, 2
label_0x5868e4:
    v1 = (int64_t)s2 << 0x38;                                   // 0x005868e4: dsll32 $v1, $s2, 0x18
label_0x5868e8:
    v0 = 3;                                                     // 0x005868e8: addiu $v0, $zero, 3
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005868ec: dsra32 $v1, $v1, 0x18
    if (v1 != v0) goto label_0x586900;                          // 0x005868f0: bne $v1, $v0, 0x586900
    /* nop */                                                   // 0x005868f4: nop 
    s1 = (int64_t)v0 << 0x38;                                   // 0x005868f8: dsll32 $s1, $v0, 0x18
    s1 = (int64_t)s1 >> 0x38;                                   // 0x005868fc: dsra32 $s1, $s1, 0x18
label_0x586900:
    v0 = 4;                                                     // 0x00586900: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x586910;                          // 0x00586904: bne $v1, $v0, 0x586910
    /* nop */                                                   // 0x00586908: nop 
    s1 = 2;                                                     // 0x0058690c: addiu $s1, $zero, 2
label_0x586910:
    v0 = s1;                                                    // 0x00586910: move $v0, $s1
label_0x586914:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00586914: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00586918: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0058691c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00586920: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00586924: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00586928: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058692c: lq $s0, 0($sp)
    return;                                                     // 0x00586930: jr $ra
    sp = sp + 0x70;                                             // 0x00586934: addiu $sp, $sp, 0x70
}