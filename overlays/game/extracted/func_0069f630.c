void func_0069f630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0069f630: addiu $sp, $sp, -0x20
    v0 = (int64_t)a1 << 0x38;                                   // 0x0069f634: dsll32 $v0, $a1, 0x18
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0069f638: sd $ra, 0x10($sp)
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0069f63c: dsra32 $v0, $v0, 0x18
    *(vec128_t*)(sp) = s0;                                      // 0x0069f640: sq $s0, 0($sp)
    if (v0 > 0) goto label_0x69f654;                            // 0x0069f644: bgtz $v0, 0x69f654
    s0 = a0;                                                    // 0x0069f648: move $s0, $a0
    goto label_0x69f6b4;                                        // 0x0069f64c: b 0x69f6b4
    v0 = 0;                                                     // 0x0069f650: move $v0, $zero
label_0x69f654:
    func_0069f620();  // 69f620                                 // 0x0069f654: jal 0x69f620
    /* nop */                                                   // 0x0069f658: nop 
    v0 = v0 & 0xff;                                             // 0x0069f65c: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x69f670;                           // 0x0069f660: bnez $v0, 0x69f670
    a0 = s0 + 0x38;                                             // 0x0069f664: addiu $a0, $s0, 0x38
    goto label_0x69f6b4;                                        // 0x0069f668: b 0x69f6b4
    v0 = 0;                                                     // 0x0069f66c: move $v0, $zero
label_0x69f670:
    func_00610370();  // 610370                                 // 0x0069f670: jal 0x610370
    a1 = 2;                                                     // 0x0069f674: addiu $a1, $zero, 2
    v1 = (int64_t)v0 << 0x38;                                   // 0x0069f678: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0069f67c: dsra32 $v1, $v1, 0x18
    v0 = -1;                                                    // 0x0069f680: addiu $v0, $zero, -1
    if (v1 != v0) goto label_0x69f694;                          // 0x0069f684: bne $v1, $v0, 0x69f694
    /* nop */                                                   // 0x0069f688: nop 
    goto label_0x69f6b4;                                        // 0x0069f68c: b 0x69f6b4
    v0 = 0;                                                     // 0x0069f690: move $v0, $zero
label_0x69f694:
    *(uint8_t*)((s0) + 0xcb7) = v1;                             // 0x0069f694: sb $v1, 0xcb7($s0)
    *(uint8_t*)((s0) + 0xd86) = v1;                             // 0x0069f698: sb $v1, 0xd86($s0)
    a1 = *(uint8_t*)((s0) + 0xcb7);                             // 0x0069f69c: lbu $a1, 0xcb7($s0)
    func_00610320();  // 610320                                 // 0x0069f6a0: jal 0x610320
    a0 = s0 + 0xd30;                                            // 0x0069f6a4: addiu $a0, $s0, 0xd30
    v1 = -0x8000;                                               // 0x0069f6a8: addiu $v1, $zero, -0x8000
    v0 = 1;                                                     // 0x0069f6ac: addiu $v0, $zero, 1
    *(uint16_t*)((s0) + 0xd78) = v1;                            // 0x0069f6b0: sh $v1, 0xd78($s0)
label_0x69f6b4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069f6b4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0069f6b8: lq $s0, 0($sp)
    return;                                                     // 0x0069f6bc: jr $ra
    sp = sp + 0x20;                                             // 0x0069f6c0: addiu $sp, $sp, 0x20
}