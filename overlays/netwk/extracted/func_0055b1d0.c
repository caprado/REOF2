void func_0055b1d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055b1d0: addiu $sp, $sp, -0x30
    a2 = a1;                                                    // 0x0055b1d4: move $a2, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055b1d8: sd $ra, 0x20($sp)
    a1 = 0;                                                     // 0x0055b1dc: move $a1, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055b1e0: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x0055b1e4: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0055b1e8: sq $s0, 0($sp)
    func_005579b0();  // 5579b0                                 // 0x0055b1ec: jal 0x5579b0
    a0 = 1;                                                     // 0x0055b1f0: addiu $a0, $zero, 1
    s0 = v0;                                                    // 0x0055b1f4: move $s0, $v0
    v0 = -1;                                                    // 0x0055b1f8: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x55b22c;                          // 0x0055b1fc: beq $s0, $v0, 0x55b22c
    a0 = s1;                                                    // 0x0055b200: move $a0, $s1
    func_0055df00();  // 55df00                                 // 0x0055b204: jal 0x55df00
    /* nop */                                                   // 0x0055b208: nop 
    a0 = s0 << 3;                                               // 0x0055b20c: sll $a0, $s0, 3
    v1 = 0x63 << 16;                                            // 0x0055b210: lui $v1, 0x63
    a0 = a0 - s0;                                               // 0x0055b214: subu $a0, $a0, $s0
    v1 = 0x00637cee;  // v1 + 0x7cee                            // 0x0055b218: addiu $v1, $v1, 0x7cee
    a0 = a0 << 2;                                               // 0x0055b21c: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0055b220: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = v0;                                      // 0x0055b224: sh $v0, 0($v1)
    v0 = s0;                                                    // 0x0055b228: move $v0, $s0
label_0x55b22c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055b22c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055b230: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055b234: lq $s0, 0($sp)
    return;                                                     // 0x0055b238: jr $ra
    sp = sp + 0x30;                                             // 0x0055b23c: addiu $sp, $sp, 0x30
}