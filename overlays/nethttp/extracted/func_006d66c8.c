void func_006d66c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006d66c8: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d66cc: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d66d0: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006d66d4: move $s1, $a0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006d66d8: sd $ra, 0x50($sp)
    s0 = 0;                                                     // 0x006d66dc: move $s0, $zero
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d66e0: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d66e4: sd $s3, 0x30($sp)
    if (s1 == 0) goto label_0x6d66fc;                           // 0x006d66e8: beqz $s1, 0x6d66fc
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d66ec: sd $s2, 0x20($sp)
    v0 = *(int8_t*)(s1);                                        // 0x006d66f0: lb $v0, 0($s1)
    if (v0 != 0) goto label_0x6d6704;                           // 0x006d66f4: bnez $v0, 0x6d6704
    a0 = *(uint8_t*)(s1);                                       // 0x006d66f8: lbu $a0, 0($s1)
label_0x6d66fc:
    goto label_0x6d6778;                                        // 0x006d66fc: b 0x6d6778
    v0 = 0;                                                     // 0x006d6700: move $v0, $zero
label_0x6d6704:
    s2 = 0x100;                                                 // 0x006d6704: addiu $s2, $zero, 0x100
    s4 = 0x20;                                                  // 0x006d6708: addiu $s4, $zero, 0x20
    s3 = 0xffff << 16;                                          // 0x006d670c: lui $s3, 0xffff
    s3 = (uint64_t)s3 >> 0x20;                                  // 0x006d6710: dsrl32 $s3, $s3, 0
    /* nop */                                                   // 0x006d6714: nop 
label_0x6d6718:
    v0 = (int64_t)a0 << 0x38;                                   // 0x006d6718: dsll32 $v0, $a0, 0x18
    s1 = s1 + 1;                                                // 0x006d671c: addiu $s1, $s1, 1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006d6720: dsra32 $v0, $v0, 0x18
    v0 = s2 | v0;                                               // 0x006d6724: or $v0, $s2, $v0
    v1 = (unsigned)v0 >> 2;  // 64-bit                          // 0x006d6728: dsrl $v1, $v0, 2
    a0 = v0;                                                    // 0x006d672c: move $a0, $v0
    v1 = v1 ^ v0;                                               // 0x006d6730: xor $v1, $v1, $v0
    a1 = a0;                                                    // 0x006d6734: move $a1, $a0
    v1 = (int64_t)v1 << 0x20;                                   // 0x006d6738: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006d673c: dsra32 $v1, $v1, 0
    s2 = s2 + 0x100;                                            // 0x006d6740: daddiu $s2, $s2, 0x100
    v1 = v1 & 0xf;                                              // 0x006d6744: andi $v1, $v1, 0xf
    v0 = s4 - v1;                                               // 0x006d6748: subu $v0, $s4, $v1
    v1 = s0 << v1;                                              // 0x006d674c: dsllv $v1, $s0, $v1
    v0 = (unsigned)s0 >> v0;                                    // 0x006d6750: dsrlv $v0, $s0, $v0
    func_0010f748();  // 10f748                                 // 0x006d6754: jal 0x10f748
    s0 = v1 | v0;                                               // 0x006d6758: or $s0, $v1, $v0
    s0 = s0 & s3;                                               // 0x006d675c: and $s0, $s0, $s3
    v1 = *(uint8_t*)(s1);                                       // 0x006d6760: lbu $v1, 0($s1)
    s0 = s0 ^ v0;                                               // 0x006d6764: xor $s0, $s0, $v0
    if (v1 != 0) goto label_0x6d6718;                           // 0x006d6768: bnez $v1, 0x6d6718
    a0 = v1;                                                    // 0x006d676c: move $a0, $v1
    v0 = (unsigned)s0 >> 0x10;  // 64-bit                       // 0x006d6770: dsrl $v0, $s0, 0x10
    v0 = v0 ^ s0;                                               // 0x006d6774: xor $v0, $v0, $s0
label_0x6d6778:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006d6778: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d677c: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d6780: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d6784: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d6788: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d678c: ld $s0, 0($sp)
    return;                                                     // 0x006d6790: jr $ra
    sp = sp + 0x60;                                             // 0x006d6794: addiu $sp, $sp, 0x60
}