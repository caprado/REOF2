void func_005a96d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a96d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a96d4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a96d8: sq $s0, 0($sp)
    v1 = *(int16_t*)((a0) + 0xc);                               // 0x005a96dc: lh $v1, 0xc($a0)
    a1 = *(int32_t*)((a0) + 0x28);                              // 0x005a96e0: lw $a1, 0x28($a0)
    v1 = v1 + -1;                                               // 0x005a96e4: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0xc) = v1;                              // 0x005a96e8: sh $v1, 0xc($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005a96ec: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005a96f0: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5a9704;                           // 0x005a96f4: bgez $v1, 0x5a9704
    s0 = a0;                                                    // 0x005a96f8: move $s0, $a0
    v1 = 0xff;                                                  // 0x005a96fc: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005a9700: sb $v1, 8($s0)
label_0x5a9704:
    a0 = *(uint8_t*)((a1) + 8);                                 // 0x005a9704: lbu $a0, 8($a1)
    v1 = 1;                                                     // 0x005a9708: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5a9744;                          // 0x005a970c: bne $a0, $v1, 0x5a9744
    v1 = 0xff;                                                  // 0x005a9710: addiu $v1, $zero, 0xff
    a0 = *(uint8_t*)((a1) + 9);                                 // 0x005a9714: lbu $a0, 9($a1)
    v1 = 0x3e;                                                  // 0x005a9718: addiu $v1, $zero, 0x3e
    if (a0 == v1) goto label_0x5a974c;                          // 0x005a971c: beq $a0, $v1, 0x5a974c
    v1 = 0x3f;                                                  // 0x005a9720: addiu $v1, $zero, 0x3f
    if (a0 == v1) goto label_0x5a974c;                          // 0x005a9724: beq $a0, $v1, 0x5a974c
    /* nop */                                                   // 0x005a9728: nop 
    v1 = 0x38;                                                  // 0x005a972c: addiu $v1, $zero, 0x38
    if (a0 == v1) goto label_0x5a974c;                          // 0x005a9730: beq $a0, $v1, 0x5a974c
    v1 = 0x40;                                                  // 0x005a9734: addiu $v1, $zero, 0x40
    if (a0 == v1) goto label_0x5a974c;                          // 0x005a9738: beq $a0, $v1, 0x5a974c
    /* nop */                                                   // 0x005a973c: nop 
    v1 = 0xff;                                                  // 0x005a9740: addiu $v1, $zero, 0xff
label_0x5a9744:
    goto label_0x5a9754;                                        // 0x005a9744: b 0x5a9754
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005a9748: sb $v1, 8($s0)
label_0x5a974c:
    func_005a9790();  // 5a9790                                 // 0x005a974c: jal 0x5a9790
    a0 = s0;                                                    // 0x005a9750: move $a0, $s0
label_0x5a9754:
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x005a9754: lbu $a0, 8($s0)
    v1 = 0xff;                                                  // 0x005a9758: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x5a9780;                          // 0x005a975c: bne $a0, $v1, 0x5a9780
    /* nop */                                                   // 0x005a9760: nop 
    a0 = *(int32_t*)((s0) + 0x2c);                              // 0x005a9764: lw $a0, 0x2c($s0)
    if (a0 == 0) goto label_0x5a9778;                           // 0x005a9768: beqz $a0, 0x5a9778
    /* nop */                                                   // 0x005a976c: nop 
    func_00564b20();  // 564b20                                 // 0x005a9770: jal 0x564b20
    /* nop */                                                   // 0x005a9774: nop 
label_0x5a9778:
    func_00545800();  // 545800                                 // 0x005a9778: jal 0x545800
    a0 = s0;                                                    // 0x005a977c: move $a0, $s0
label_0x5a9780:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a9780: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a9784: lq $s0, 0($sp)
    return;                                                     // 0x005a9788: jr $ra
    sp = sp + 0x20;                                             // 0x005a978c: addiu $sp, $sp, 0x20
}