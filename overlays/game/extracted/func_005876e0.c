void func_005876e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005876e0: addiu $sp, $sp, -0x30
    v0 = 0;                                                     // 0x005876e4: move $v0, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005876e8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005876ec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005876f0: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a1) + 6);                                // 0x005876f4: lhu $v1, 6($a1)
    s0 = a1;                                                    // 0x005876f8: move $s0, $a1
    a1 = *(uint16_t*)((a0) + 6);                                // 0x005876fc: lhu $a1, 6($a0)
    if (a1 != v1) goto label_0x58777c;                          // 0x00587700: bne $a1, $v1, 0x58777c
    s1 = a0;                                                    // 0x00587704: move $s1, $a0
    func_00588c60();  // 588c60                                 // 0x00587708: jal 0x588c60
    /* nop */                                                   // 0x0058770c: nop 
    a0 = *(int16_t*)((v0) + 8);                                 // 0x00587710: lh $a0, 8($v0)
    v1 = *(int16_t*)((s1) + 0x24);                              // 0x00587714: lh $v1, 0x24($s1)
    if (v1 == a0) goto label_0x58772c;                          // 0x00587718: beq $v1, $a0, 0x58772c
    /* nop */                                                   // 0x0058771c: nop 
    v0 = *(int16_t*)((s0) + 0x24);                              // 0x00587720: lh $v0, 0x24($s0)
    if (v0 != a0) goto label_0x587734;                          // 0x00587724: bne $v0, $a0, 0x587734
    /* nop */                                                   // 0x00587728: nop 
label_0x58772c:
    goto label_0x58777c;                                        // 0x0058772c: b 0x58777c
    v0 = 0;                                                     // 0x00587730: move $v0, $zero
label_0x587734:
    v0 = v1 + v0;                                               // 0x00587734: addu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x00587738: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0058773c: dsra32 $v0, $v0, 0x10
    at = (a0 < v0) ? 1 : 0;                                     // 0x00587740: slt $at, $a0, $v0
    if (at == 0) goto label_0x58775c;                           // 0x00587744: beqz $at, 0x58775c
    /* nop */                                                   // 0x00587748: nop 
    *(uint16_t*)((s1) + 0x24) = a0;                             // 0x0058774c: sh $a0, 0x24($s1)
    v0 = v0 - a0;                                               // 0x00587750: subu $v0, $v0, $a0
    goto label_0x587764;                                        // 0x00587754: b 0x587764
    *(uint16_t*)((s0) + 0x24) = v0;                             // 0x00587758: sh $v0, 0x24($s0)
label_0x58775c:
    *(uint16_t*)((s1) + 0x24) = v0;                             // 0x0058775c: sh $v0, 0x24($s1)
    *(uint16_t*)((s0) + 0x24) = 0;                              // 0x00587760: sh $zero, 0x24($s0)
label_0x587764:
    v1 = *(int16_t*)((s0) + 0x24);                              // 0x00587764: lh $v1, 0x24($s0)
    if (v1 > 0) goto label_0x58777c;                            // 0x00587768: bgtz $v1, 0x58777c
    v0 = 1;                                                     // 0x0058776c: addiu $v0, $zero, 1
    func_005860c0();  // 5860c0                                 // 0x00587770: jal 0x5860c0
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x00587774: lbu $a0, 2($s0)
    v0 = 3;                                                     // 0x00587778: addiu $v0, $zero, 3
label_0x58777c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0058777c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00587780: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00587784: lq $s0, 0($sp)
    return;                                                     // 0x00587788: jr $ra
    sp = sp + 0x30;                                             // 0x0058778c: addiu $sp, $sp, 0x30
}