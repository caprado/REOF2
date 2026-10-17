void func_0054b9f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0054b9f0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0054b9f4: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0054b9f8: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0054b9fc: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x0054ba00: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0054ba04: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x0054ba08: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054ba0c: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x0054ba10: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054ba14: sq $s1, 0x10($sp)
    s2 = a3;                                                    // 0x0054ba18: move $s2, $a3
    *(vec128_t*)(sp) = s0;                                      // 0x0054ba1c: sq $s0, 0($sp)
    s1 = t0;                                                    // 0x0054ba20: move $s1, $t0
    goto label_0x54ba70;                                        // 0x0054ba24: b 0x54ba70
    s0 = 0;                                                     // 0x0054ba28: move $s0, $zero
label_0x54ba2c:
    *(uint8_t*)((sp) + 0x7f) = v0;                              // 0x0054ba2c: sb $v0, 0x7f($sp)
    v1 = *(uint8_t*)(a0);                                       // 0x0054ba30: lbu $v1, 0($a0)
    if (s1 == v1) goto label_0x54ba6c;                          // 0x0054ba34: beq $s1, $v1, 0x54ba6c
    v0 = 0xff;                                                  // 0x0054ba38: addiu $v0, $zero, 0xff
    if (s2 == v0) goto label_0x54ba4c;                          // 0x0054ba3c: beq $s2, $v0, 0x54ba4c
    a1 = s4;                                                    // 0x0054ba40: move $a1, $s4
    if (s2 != v1) goto label_0x54ba6c;                          // 0x0054ba44: bne $s2, $v1, 0x54ba6c
    /* nop */                                                   // 0x0054ba48: nop 
label_0x54ba4c:
    a2 = s3;                                                    // 0x0054ba4c: move $a2, $s3
    a3 = sp + 0x70;                                             // 0x0054ba50: addiu $a3, $sp, 0x70
    func_00549380();  // 549380                                 // 0x0054ba54: jal 0x549380
    t0 = sp + 0x7f;                                             // 0x0054ba58: addiu $t0, $sp, 0x7f
    if (v0 == 0) goto label_0x54ba6c;                           // 0x0054ba5c: beqz $v0, 0x54ba6c
    /* nop */                                                   // 0x0054ba60: nop 
    goto label_0x54ba8c;                                        // 0x0054ba64: b 0x54ba8c
    v0 = 1;                                                     // 0x0054ba68: addiu $v0, $zero, 1
label_0x54ba6c:
    s0 = s0 + 1;                                                // 0x0054ba6c: addiu $s0, $s0, 1
label_0x54ba70:
    v1 = s0 << 2;                                               // 0x0054ba70: sll $v1, $s0, 2
    v0 = -1;                                                    // 0x0054ba74: addiu $v0, $zero, -1
    v1 = s5 + v1;                                               // 0x0054ba78: addu $v1, $s5, $v1
    a0 = *(int32_t*)(v1);                                       // 0x0054ba7c: lw $a0, 0($v1)
    if (a0 != v0) goto label_0x54ba2c;                          // 0x0054ba80: bne $a0, $v0, 0x54ba2c
    v0 = 1;                                                     // 0x0054ba84: addiu $v0, $zero, 1
    v0 = 0;                                                     // 0x0054ba88: move $v0, $zero
label_0x54ba8c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0054ba8c: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0054ba90: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0054ba94: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0054ba98: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054ba9c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054baa0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054baa4: lq $s0, 0($sp)
    return;                                                     // 0x0054baa8: jr $ra
    sp = sp + 0x80;                                             // 0x0054baac: addiu $sp, $sp, 0x80
}