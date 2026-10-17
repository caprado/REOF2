void func_00558b40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00558b40: addiu $sp, $sp, -0x20
    a2 = a0;                                                    // 0x00558b44: move $a2, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00558b48: sd $ra, 0x10($sp)
    a0 = 1;                                                     // 0x00558b4c: addiu $a0, $zero, 1
    a1 = 0;                                                     // 0x00558b50: move $a1, $zero
    func_005579b0();  // 5579b0                                 // 0x00558b54: jal 0x5579b0
    *(vec128_t*)(sp) = s0;                                      // 0x00558b58: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x00558b5c: move $s0, $v0
    v0 = -1;                                                    // 0x00558b60: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x558b94;                          // 0x00558b64: beq $s0, $v0, 0x558b94
    /* nop */                                                   // 0x00558b68: nop 
    func_00558bb0();  // 558bb0                                 // 0x00558b6c: jal 0x558bb0
    /* nop */                                                   // 0x00558b70: nop 
    a0 = s0 << 3;                                               // 0x00558b74: sll $a0, $s0, 3
    v1 = 0x63 << 16;                                            // 0x00558b78: lui $v1, 0x63
    a0 = a0 - s0;                                               // 0x00558b7c: subu $a0, $a0, $s0
    v1 = 0x00637cee;  // v1 + 0x7cee                            // 0x00558b80: addiu $v1, $v1, 0x7cee
    a0 = a0 << 2;                                               // 0x00558b84: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00558b88: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = v0;                                      // 0x00558b8c: sh $v0, 0($v1)
    v0 = s0;                                                    // 0x00558b90: move $v0, $s0
label_0x558b94:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00558b94: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00558b98: lq $s0, 0($sp)
    return;                                                     // 0x00558b9c: jr $ra
    sp = sp + 0x20;                                             // 0x00558ba0: addiu $sp, $sp, 0x20
}