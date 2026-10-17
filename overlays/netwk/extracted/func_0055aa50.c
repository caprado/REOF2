void func_0055aa50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055aa50: addiu $sp, $sp, -0x30
    a2 = a1;                                                    // 0x0055aa54: move $a2, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055aa58: sd $ra, 0x20($sp)
    a1 = 0;                                                     // 0x0055aa5c: move $a1, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055aa60: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x0055aa64: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0055aa68: sq $s0, 0($sp)
    func_005579b0();  // 5579b0                                 // 0x0055aa6c: jal 0x5579b0
    a0 = 1;                                                     // 0x0055aa70: addiu $a0, $zero, 1
    s0 = v0;                                                    // 0x0055aa74: move $s0, $v0
    v0 = -1;                                                    // 0x0055aa78: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x55aabc;                          // 0x0055aa7c: beq $s0, $v0, 0x55aabc
    a0 = s1;                                                    // 0x0055aa80: move $a0, $s1
    func_0055e4a0();  // 55e4a0                                 // 0x0055aa84: jal 0x55e4a0
    /* nop */                                                   // 0x0055aa88: nop 
    a1 = s1;                                                    // 0x0055aa8c: move $a1, $s1
    a0 = 2;                                                     // 0x0055aa90: addiu $a0, $zero, 2
    func_00559110();  // 559110                                 // 0x0055aa94: jal 0x559110
    a2 = v0 & 0xffff;                                           // 0x0055aa98: andi $a2, $v0, 0xffff
    v0 = s0 << 3;                                               // 0x0055aa9c: sll $v0, $s0, 3
    v1 = 0x63 << 16;                                            // 0x0055aaa0: lui $v1, 0x63
    a0 = v0 - s0;                                               // 0x0055aaa4: subu $a0, $v0, $s0
    v1 = 0x00637cee;  // v1 + 0x7cee                            // 0x0055aaa8: addiu $v1, $v1, 0x7cee
    a0 = a0 << 2;                                               // 0x0055aaac: sll $a0, $a0, 2
    v0 = s0;                                                    // 0x0055aab0: move $v0, $s0
    v1 = v1 + a0;                                               // 0x0055aab4: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = a2;                                      // 0x0055aab8: sh $a2, 0($v1)
label_0x55aabc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055aabc: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055aac0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055aac4: lq $s0, 0($sp)
    return;                                                     // 0x0055aac8: jr $ra
    sp = sp + 0x30;                                             // 0x0055aacc: addiu $sp, $sp, 0x30
}