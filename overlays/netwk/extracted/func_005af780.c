void func_005af780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005af780: addiu $sp, $sp, -0x30
    v0 = -1;                                                    // 0x005af784: addiu $v0, $zero, -1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005af788: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005af78c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005af790: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005af794: move $s1, $a0
    *(uint8_t*)((a0) + 0x43d) = v0;                             // 0x005af798: sb $v0, 0x43d($a0)
    v0 = *(int8_t*)((a0) + 0x901);                              // 0x005af79c: lb $v0, 0x901($a0)
    func_00549240();  // 549240                                 // 0x005af7a0: jal 0x549240
    *(uint8_t*)((a0) + 0x8ff) = v0;                             // 0x005af7a4: sb $v0, 0x8ff($a0)
    s0 = 0;                                                     // 0x005af7a8: move $s0, $zero
label_0x5af7ac:
    func_00549280();  // 549280                                 // 0x005af7ac: jal 0x549280
    /* nop */                                                   // 0x005af7b0: nop 
    if (v0 == 0) goto label_0x5af81c;                           // 0x005af7b4: beqz $v0, 0x5af81c
    v1 = s0 << 3;                                               // 0x005af7b8: sll $v1, $s0, 3
    a0 = 0x5f << 16;                                            // 0x005af7bc: lui $a0, 0x5f
    a1 = v1 - s0;                                               // 0x005af7c0: subu $a1, $v1, $s0
    a0 = 0x005e8610;  // a0 + -0x79f0                           // 0x005af7c4: addiu $a0, $a0, -0x79f0
    v1 = 1;                                                     // 0x005af7c8: addiu $v1, $zero, 1
    a1 = a1 << 2;                                               // 0x005af7cc: sll $a1, $a1, 2
    *(uint8_t*)(v0) = v1;                                       // 0x005af7d0: sb $v1, 0($v0)
    a0 = a0 + a1;                                               // 0x005af7d4: addu $a0, $a0, $a1
    *(uint8_t*)((v0) + 1) = v1;                                 // 0x005af7d8: sb $v1, 1($v0)
    v1 = *(int32_t*)(a0);                                       // 0x005af7dc: lw $v1, 0($a0)
    *(uint16_t*)((v0) + 0x22) = v1;                             // 0x005af7e0: sh $v1, 0x22($v0)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x005af7e4: lw $v1, 4($a0)
    if (v1 == 0) goto label_0x5af7f4;                           // 0x005af7e8: beqz $v1, 0x5af7f4
    /* nop */                                                   // 0x005af7ec: nop 
    *(uint32_t*)((v0) + 0x34) = v1;                             // 0x005af7f0: sw $v1, 0x34($v0)
label_0x5af7f4:
    v1 = *(int32_t*)((a0) + 8);                                 // 0x005af7f4: lw $v1, 8($a0)
    *(uint32_t*)((v0) + 0x30) = v1;                             // 0x005af7f8: sw $v1, 0x30($v0)
    v1 = *(int32_t*)((a0) + 0xc);                               // 0x005af7fc: lw $v1, 0xc($a0)
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005af800: sw $v1, 0xc($v0)
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x005af804: lw $v1, 0x10($a0)
    *(uint8_t*)((v0) + 2) = v1;                                 // 0x005af808: sb $v1, 2($v0)
    v1 = *(int32_t*)((a0) + 0x14);                              // 0x005af80c: lw $v1, 0x14($a0)
    *(uint16_t*)((v0) + 0x26) = v1;                             // 0x005af810: sh $v1, 0x26($v0)
    v1 = *(int32_t*)((a0) + 0x18);                              // 0x005af814: lw $v1, 0x18($a0)
    *(uint16_t*)((v0) + 0x28) = v1;                             // 0x005af818: sh $v1, 0x28($v0)
label_0x5af81c:
    s0 = s0 + 1;                                                // 0x005af81c: addiu $s0, $s0, 1
    v0 = (s0 < 0xc) ? 1 : 0;                                    // 0x005af820: slti $v0, $s0, 0xc
    if (v0 != 0) goto label_0x5af7ac;                           // 0x005af824: bnez $v0, 0x5af7ac
    /* nop */                                                   // 0x005af828: nop 
    func_00549280();  // 549280                                 // 0x005af82c: jal 0x549280
    /* nop */                                                   // 0x005af830: nop 
    if (v0 == 0) goto label_0x5af8d0;                           // 0x005af834: beqz $v0, 0x5af8d0
    s0 = v0;                                                    // 0x005af838: move $s0, $v0
    v0 = 1;                                                     // 0x005af83c: addiu $v0, $zero, 1
    *(uint8_t*)(s0) = v0;                                       // 0x005af840: sb $v0, 0($s0)
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005af844: sb $v0, 1($s0)
    v0 = *(int8_t*)((s1) + 0x976);                              // 0x005af848: lb $v0, 0x976($s1)
    if (v0 == 0) goto label_0x5af874;                           // 0x005af84c: beqz $v0, 0x5af874
    v0 = 0x56;                                                  // 0x005af850: addiu $v0, $zero, 0x56
    v0 = 0x55;                                                  // 0x005af854: addiu $v0, $zero, 0x55
    a0 = 7;                                                     // 0x005af858: addiu $a0, $zero, 7
    *(uint16_t*)((s0) + 0x22) = v0;                             // 0x005af85c: sh $v0, 0x22($s0)
    a1 = 4;                                                     // 0x005af860: addiu $a1, $zero, 4
    func_0054e1d0();  // 54e1d0                                 // 0x005af864: jal 0x54e1d0
    a2 = s1 + 0x8ff;                                            // 0x005af868: addiu $a2, $s1, 0x8ff
    goto label_0x5af88c;                                        // 0x005af86c: b 0x5af88c
    v0 = 1;                                                     // 0x005af870: addiu $v0, $zero, 1
label_0x5af874:
    a0 = 8;                                                     // 0x005af874: addiu $a0, $zero, 8
    *(uint16_t*)((s0) + 0x22) = v0;                             // 0x005af878: sh $v0, 0x22($s0)
    a1 = 4;                                                     // 0x005af87c: addiu $a1, $zero, 4
    func_0054e1d0();  // 54e1d0                                 // 0x005af880: jal 0x54e1d0
    a2 = s1 + 0x8ff;                                            // 0x005af884: addiu $a2, $s1, 0x8ff
    v0 = 1;                                                     // 0x005af888: addiu $v0, $zero, 1
label_0x5af88c:
    *(uint32_t*)((s0) + 0x30) = v0;                             // 0x005af88c: sw $v0, 0x30($s0)
    v0 = *(int8_t*)((s1) + 0x976);                              // 0x005af890: lb $v0, 0x976($s1)
    if (v0 == 0) goto label_0x5af8b8;                           // 0x005af894: beqz $v0, 0x5af8b8
    a2 = s1 + 0x8ff;                                            // 0x005af898: addiu $a2, $s1, 0x8ff
    a2 = s1 + 0x8ff;                                            // 0x005af89c: addiu $a2, $s1, 0x8ff
    a0 = 0x1e;                                                  // 0x005af8a0: addiu $a0, $zero, 0x1e
    a1 = 0;                                                     // 0x005af8a4: move $a1, $zero
    func_0054f460();  // 54f460                                 // 0x005af8a8: jal 0x54f460
    a3 = 4;                                                     // 0x005af8ac: addiu $a3, $zero, 4
    goto label_0x5af8c8;                                        // 0x005af8b0: b 0x5af8c8
    /* nop */                                                   // 0x005af8b4: nop 
label_0x5af8b8:
    a0 = 0x1d;                                                  // 0x005af8b8: addiu $a0, $zero, 0x1d
    a1 = 0;                                                     // 0x005af8bc: move $a1, $zero
    func_0054f460();  // 54f460                                 // 0x005af8c0: jal 0x54f460
    a3 = 3;                                                     // 0x005af8c4: addiu $a3, $zero, 3
label_0x5af8c8:
    func_00551b40();  // 551b40                                 // 0x005af8c8: jal 0x551b40
    /* nop */                                                   // 0x005af8cc: nop 
label_0x5af8d0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005af8d0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005af8d4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005af8d8: lq $s0, 0($sp)
    return;                                                     // 0x005af8dc: jr $ra
    sp = sp + 0x30;                                             // 0x005af8e0: addiu $sp, $sp, 0x30
}