void func_00559b20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00559b20: addiu $sp, $sp, -0x30
    a2 = a1;                                                    // 0x00559b24: move $a2, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00559b28: sd $ra, 0x20($sp)
    a1 = 0;                                                     // 0x00559b2c: move $a1, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00559b30: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x00559b34: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00559b38: sq $s0, 0($sp)
    func_005579b0();  // 5579b0                                 // 0x00559b3c: jal 0x5579b0
    a0 = 1;                                                     // 0x00559b40: addiu $a0, $zero, 1
    s0 = v0;                                                    // 0x00559b44: move $s0, $v0
    v0 = -1;                                                    // 0x00559b48: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x559b7c;                          // 0x00559b4c: beq $s0, $v0, 0x559b7c
    a1 = s1;                                                    // 0x00559b50: move $a1, $s1
    func_0055da10();  // 55da10                                 // 0x00559b54: jal 0x55da10
    a0 = 1;                                                     // 0x00559b58: addiu $a0, $zero, 1
    a0 = s0 << 3;                                               // 0x00559b5c: sll $a0, $s0, 3
    v1 = 0x63 << 16;                                            // 0x00559b60: lui $v1, 0x63
    a0 = a0 - s0;                                               // 0x00559b64: subu $a0, $a0, $s0
    v1 = 0x00637cee;  // v1 + 0x7cee                            // 0x00559b68: addiu $v1, $v1, 0x7cee
    a0 = a0 << 2;                                               // 0x00559b6c: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00559b70: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = v0;                                      // 0x00559b74: sh $v0, 0($v1)
    v0 = s0;                                                    // 0x00559b78: move $v0, $s0
label_0x559b7c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00559b7c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00559b80: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00559b84: lq $s0, 0($sp)
    return;                                                     // 0x00559b88: jr $ra
    sp = sp + 0x30;                                             // 0x00559b8c: addiu $sp, $sp, 0x30
}