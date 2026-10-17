void func_0055bc30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0055bc30: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0055bc34: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0055bc38: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055bc3c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0055bc40: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055bc44: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0055bc48: move $s2, $a1
    s1 = a2;                                                    // 0x0055bc4c: move $s1, $a2
    a0 = 1;                                                     // 0x0055bc50: addiu $a0, $zero, 1
    a2 = a3;                                                    // 0x0055bc54: move $a2, $a3
    a1 = 0;                                                     // 0x0055bc58: move $a1, $zero
    func_005579b0();  // 5579b0                                 // 0x0055bc5c: jal 0x5579b0
    *(vec128_t*)(sp) = s0;                                      // 0x0055bc60: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x0055bc64: move $s0, $v0
    v0 = -1;                                                    // 0x0055bc68: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x55bca0;                          // 0x0055bc6c: beq $s0, $v0, 0x55bca0
    a0 = s3;                                                    // 0x0055bc70: move $a0, $s3
    a1 = s2;                                                    // 0x0055bc74: move $a1, $s2
    func_0055e1b0();  // 55e1b0                                 // 0x0055bc78: jal 0x55e1b0
    a2 = s1;                                                    // 0x0055bc7c: move $a2, $s1
    a0 = s0 << 3;                                               // 0x0055bc80: sll $a0, $s0, 3
    v1 = 0x63 << 16;                                            // 0x0055bc84: lui $v1, 0x63
    a0 = a0 - s0;                                               // 0x0055bc88: subu $a0, $a0, $s0
    v1 = 0x00637cee;  // v1 + 0x7cee                            // 0x0055bc8c: addiu $v1, $v1, 0x7cee
    a0 = a0 << 2;                                               // 0x0055bc90: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0055bc94: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = v0;                                      // 0x0055bc98: sh $v0, 0($v1)
    v0 = s0;                                                    // 0x0055bc9c: move $v0, $s0
label_0x55bca0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0055bca0: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0055bca4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055bca8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055bcac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055bcb0: lq $s0, 0($sp)
    return;                                                     // 0x0055bcb4: jr $ra
    sp = sp + 0x50;                                             // 0x0055bcb8: addiu $sp, $sp, 0x50
}