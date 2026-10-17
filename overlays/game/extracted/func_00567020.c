void func_00567020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00567020: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00567024: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00567028: sq $s0, 0($sp)
    if (a0 != 0) goto label_0x56703c;                           // 0x0056702c: bnez $a0, 0x56703c
    s0 = a1;                                                    // 0x00567030: move $s0, $a1
    goto label_0x56708c;                                        // 0x00567034: b 0x56708c
    v0 = 0;                                                     // 0x00567038: move $v0, $zero
label_0x56703c:
    func_00588bf0();  // 588bf0                                 // 0x0056703c: jal 0x588bf0
    a0 = *(int16_t*)((a0) + 0x36);                              // 0x00567040: lh $a0, 0x36($a0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x00567044: dsll32 $v1, $v0, 0x18
    v0 = 0x76 << 16;                                            // 0x00567048: lui $v0, 0x76
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0056704c: dsra32 $v1, $v1, 0x18
    v0 = 0x0075cc90;  // v0 + -0x3370                           // 0x00567050: addiu $v0, $v0, -0x3370
    v1 = v0 + v1;                                               // 0x00567054: addu $v1, $v0, $v1
    a0 = *(uint8_t*)(v1);                                       // 0x00567058: lbu $a0, 0($v1)
    v0 = 0xff;                                                  // 0x0056705c: addiu $v0, $zero, 0xff
    if (a0 != v0) goto label_0x567070;                          // 0x00567060: bne $a0, $v0, 0x567070
    v1 = a0 << 1;                                               // 0x00567064: sll $v1, $a0, 1
    goto label_0x56708c;                                        // 0x00567068: b 0x56708c
    v0 = 0;                                                     // 0x0056706c: move $v0, $zero
label_0x567070:
    v0 = 0x76 << 16;                                            // 0x00567070: lui $v0, 0x76
    v1 = v1 + a0;                                               // 0x00567074: addu $v1, $v1, $a0
    v0 = 0x0075d100;  // v0 + -0x2f00                           // 0x00567078: addiu $v0, $v0, -0x2f00
    v1 = v1 << 3;                                               // 0x0056707c: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x00567080: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00567084: lw $v0, 0($v0)
    v0 = s0 & v0;                                               // 0x00567088: and $v0, $s0, $v0
label_0x56708c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0056708c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00567090: lq $s0, 0($sp)
    return;                                                     // 0x00567094: jr $ra
    sp = sp + 0x20;                                             // 0x00567098: addiu $sp, $sp, 0x20
}