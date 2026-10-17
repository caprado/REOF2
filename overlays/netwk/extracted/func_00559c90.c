void func_00559c90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00559c90: addiu $sp, $sp, -0x30
    a2 = a1;                                                    // 0x00559c94: move $a2, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00559c98: sd $ra, 0x20($sp)
    a1 = 0;                                                     // 0x00559c9c: move $a1, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00559ca0: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x00559ca4: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00559ca8: sq $s0, 0($sp)
    func_005579b0();  // 5579b0                                 // 0x00559cac: jal 0x5579b0
    a0 = 1;                                                     // 0x00559cb0: addiu $a0, $zero, 1
    s0 = v0;                                                    // 0x00559cb4: move $s0, $v0
    v0 = -1;                                                    // 0x00559cb8: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x559cec;                          // 0x00559cbc: beq $s0, $v0, 0x559cec
    a1 = s1;                                                    // 0x00559cc0: move $a1, $s1
    func_0055dad0();  // 55dad0                                 // 0x00559cc4: jal 0x55dad0
    a0 = 1;                                                     // 0x00559cc8: addiu $a0, $zero, 1
    a0 = s0 << 3;                                               // 0x00559ccc: sll $a0, $s0, 3
    v1 = 0x63 << 16;                                            // 0x00559cd0: lui $v1, 0x63
    a0 = a0 - s0;                                               // 0x00559cd4: subu $a0, $a0, $s0
    v1 = 0x00637cee;  // v1 + 0x7cee                            // 0x00559cd8: addiu $v1, $v1, 0x7cee
    a0 = a0 << 2;                                               // 0x00559cdc: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00559ce0: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = v0;                                      // 0x00559ce4: sh $v0, 0($v1)
    v0 = s0;                                                    // 0x00559ce8: move $v0, $s0
label_0x559cec:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00559cec: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00559cf0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00559cf4: lq $s0, 0($sp)
    return;                                                     // 0x00559cf8: jr $ra
    sp = sp + 0x30;                                             // 0x00559cfc: addiu $sp, $sp, 0x30
}