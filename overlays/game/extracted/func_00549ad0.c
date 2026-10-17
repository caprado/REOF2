void func_00549ad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x00549ad0: addiu $sp, $sp, -0xa0
    v0 = 0xff;                                                  // 0x00549ad4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x00549ad8: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00549adc: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00549ae0: sq $s6, 0x60($sp)
    s7 = t1;                                                    // 0x00549ae4: move $s7, $t1
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00549ae8: sq $s5, 0x50($sp)
    s6 = t0;                                                    // 0x00549aec: move $s6, $t0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00549af0: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00549af4: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00549af8: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x00549afc: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00549b00: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x00549b04: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00549b08: sq $s1, 0x10($sp)
    s2 = a3;                                                    // 0x00549b0c: move $s2, $a3
    *(vec128_t*)(sp) = s0;                                      // 0x00549b10: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x00549b14: move $s1, $zero
    goto label_0x549b70;                                        // 0x00549b18: b 0x549b70
    *(uint32_t*)(t1) = v0;                                      // 0x00549b1c: sw $v0, 0($t1)
label_0x549b20:
    a1 = s2;                                                    // 0x00549b20: move $a1, $s2
    a2 = s6;                                                    // 0x00549b24: move $a2, $s6
    func_005f3070();  // 5f3070                                 // 0x00549b28: jal 0x5f3070
    a3 = 0;                                                     // 0x00549b2c: move $a3, $zero
    if (v0 == 0) goto label_0x549b6c;                           // 0x00549b30: beqz $v0, 0x549b6c
    a0 = s0;                                                    // 0x00549b34: move $a0, $s0
    a1 = s4;                                                    // 0x00549b38: move $a1, $s4
    a2 = s3;                                                    // 0x00549b3c: move $a2, $s3
    a3 = sp + 0x90;                                             // 0x00549b40: addiu $a3, $sp, 0x90
    t0 = sp + 0x9f;                                             // 0x00549b44: addiu $t0, $sp, 0x9f
    func_00549380();  // 549380                                 // 0x00549b48: jal 0x549380
    *(uint8_t*)((sp) + 0x9f) = 0;                               // 0x00549b4c: sb $zero, 0x9f($sp)
    if (v0 == 0) goto label_0x549b6c;                           // 0x00549b50: beqz $v0, 0x549b6c
    /* nop */                                                   // 0x00549b54: nop 
    func_005f31f0();  // 5f31f0                                 // 0x00549b58: jal 0x5f31f0
    a0 = *(int32_t*)(s0);                                       // 0x00549b5c: lw $a0, 0($s0)
    *(uint32_t*)(s7) = v0;                                      // 0x00549b60: sw $v0, 0($s7)
    goto label_0x549b8c;                                        // 0x00549b64: b 0x549b8c
    v0 = 1;                                                     // 0x00549b68: addiu $v0, $zero, 1
label_0x549b6c:
    s1 = s1 + 1;                                                // 0x00549b6c: addiu $s1, $s1, 1
label_0x549b70:
    v1 = s1 << 2;                                               // 0x00549b70: sll $v1, $s1, 2
    v0 = -1;                                                    // 0x00549b74: addiu $v0, $zero, -1
    v1 = s5 + v1;                                               // 0x00549b78: addu $v1, $s5, $v1
    s0 = *(int32_t*)(v1);                                       // 0x00549b7c: lw $s0, 0($v1)
    if (s0 != v0) goto label_0x549b20;                          // 0x00549b80: bne $s0, $v0, 0x549b20
    a0 = s0;                                                    // 0x00549b84: move $a0, $s0
    v0 = 0;                                                     // 0x00549b88: move $v0, $zero
label_0x549b8c:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00549b8c: ld $ra, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00549b90: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00549b94: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00549b98: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00549b9c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00549ba0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00549ba4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00549ba8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00549bac: lq $s0, 0($sp)
    return;                                                     // 0x00549bb0: jr $ra
    sp = sp + 0xa0;                                             // 0x00549bb4: addiu $sp, $sp, 0xa0
}