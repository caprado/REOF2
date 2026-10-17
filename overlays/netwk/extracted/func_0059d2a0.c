void func_0059d2a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0059d2a0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0059d2a4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059d2a8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059d2ac: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0059d2b0: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059d2b4: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0059d2b8: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0059d2bc: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x0059d2c0: move $s1, $a2
    goto label_0x59d334;                                        // 0x0059d2c4: b 0x59d334
    s0 = s3;                                                    // 0x0059d2c8: move $s0, $s3
label_0x59d2cc:
    v0 = (v1 < 0x80) ? 1 : 0;                                   // 0x0059d2cc: slti $v0, $v1, 0x80
    if (v0 != 0) goto label_0x59d2ec;                           // 0x0059d2d0: bnez $v0, 0x59d2ec
    /* nop */                                                   // 0x0059d2d4: nop 
    v0 = (v1 < 0xa0) ? 1 : 0;                                   // 0x0059d2d8: slti $v0, $v1, 0xa0
    if (v0 != 0) goto label_0x59d30c;                           // 0x0059d2dc: bnez $v0, 0x59d30c
    at = (v1 < 0xe0) ? 1 : 0;                                   // 0x0059d2e0: slti $at, $v1, 0xe0
    if (at == 0) goto label_0x59d30c;                           // 0x0059d2e4: beqz $at, 0x59d30c
    /* nop */                                                   // 0x0059d2e8: nop 
label_0x59d2ec:
    a1 = *(uint8_t*)(s2);                                       // 0x0059d2ec: lbu $a1, 0($s2)
    a0 = s0;                                                    // 0x0059d2f0: move $a0, $s0
    a2 = s1;                                                    // 0x0059d2f4: move $a2, $s1
    func_0059d0f0();  // 59d0f0                                 // 0x0059d2f8: jal 0x59d0f0
    s2 = s2 + 1;                                                // 0x0059d2fc: addiu $s2, $s2, 1
    v0 = v0 << 1;                                               // 0x0059d300: sll $v0, $v0, 1
    goto label_0x59d334;                                        // 0x0059d304: b 0x59d334
    s0 = s0 + v0;                                               // 0x0059d308: addu $s0, $s0, $v0
label_0x59d30c:
    v0 = *(uint8_t*)((s2) + 1);                                 // 0x0059d30c: lbu $v0, 1($s2)
    v1 = v1 << 8;                                               // 0x0059d310: sll $v1, $v1, 8
    a0 = s0;                                                    // 0x0059d314: move $a0, $s0
    a2 = s1;                                                    // 0x0059d318: move $a2, $s1
    v0 = v1 | v0;                                               // 0x0059d31c: or $v0, $v1, $v0
    func_0059d0f0();  // 59d0f0                                 // 0x0059d320: jal 0x59d0f0
    a1 = v0 & 0xffff;                                           // 0x0059d324: andi $a1, $v0, 0xffff
    v0 = v0 << 1;                                               // 0x0059d328: sll $v0, $v0, 1
    s2 = s2 + 2;                                                // 0x0059d32c: addiu $s2, $s2, 2
    s0 = s0 + v0;                                               // 0x0059d330: addu $s0, $s0, $v0
label_0x59d334:
    v0 = *(uint8_t*)(s2);                                       // 0x0059d334: lbu $v0, 0($s2)
    if (v0 != 0) goto label_0x59d2cc;                           // 0x0059d338: bnez $v0, 0x59d2cc
    v1 = v0 & 0xff;                                             // 0x0059d33c: andi $v1, $v0, 0xff
    v1 = s0 - s3;                                               // 0x0059d340: subu $v1, $s0, $s3
    if (v1 >= 0) goto label_0x59d354;                           // 0x0059d344: bgez $v1, 0x59d354
    v0 = v1 >> 1;                                               // 0x0059d348: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x0059d34c: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x0059d350: sra $v0, $v0, 1
label_0x59d354:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0059d354: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059d358: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059d35c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059d360: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059d364: lq $s0, 0($sp)
    return;                                                     // 0x0059d368: jr $ra
    sp = sp + 0x50;                                             // 0x0059d36c: addiu $sp, $sp, 0x50
}