void func_0055ad40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055ad40: addiu $sp, $sp, -0x30
    a2 = a1;                                                    // 0x0055ad44: move $a2, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055ad48: sd $ra, 0x20($sp)
    a1 = 0;                                                     // 0x0055ad4c: move $a1, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055ad50: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x0055ad54: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0055ad58: sq $s0, 0($sp)
    func_005579b0();  // 5579b0                                 // 0x0055ad5c: jal 0x5579b0
    a0 = 1;                                                     // 0x0055ad60: addiu $a0, $zero, 1
    s0 = v0;                                                    // 0x0055ad64: move $s0, $v0
    v0 = -1;                                                    // 0x0055ad68: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x55ad9c;                          // 0x0055ad6c: beq $s0, $v0, 0x55ad9c
    a0 = s1;                                                    // 0x0055ad70: move $a0, $s1
    func_0055ade0();  // 55ade0                                 // 0x0055ad74: jal 0x55ade0
    /* nop */                                                   // 0x0055ad78: nop 
    a0 = s0 << 3;                                               // 0x0055ad7c: sll $a0, $s0, 3
    v1 = 0x63 << 16;                                            // 0x0055ad80: lui $v1, 0x63
    a0 = a0 - s0;                                               // 0x0055ad84: subu $a0, $a0, $s0
    v1 = 0x00637cee;  // v1 + 0x7cee                            // 0x0055ad88: addiu $v1, $v1, 0x7cee
    a0 = a0 << 2;                                               // 0x0055ad8c: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0055ad90: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = v0;                                      // 0x0055ad94: sh $v0, 0($v1)
    v0 = s0;                                                    // 0x0055ad98: move $v0, $s0
label_0x55ad9c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055ad9c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055ada0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055ada4: lq $s0, 0($sp)
    return;                                                     // 0x0055ada8: jr $ra
    sp = sp + 0x30;                                             // 0x0055adac: addiu $sp, $sp, 0x30
}