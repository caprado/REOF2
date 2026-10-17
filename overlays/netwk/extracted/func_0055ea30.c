void func_0055ea30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055ea30: addiu $sp, $sp, -0x20
    a2 = a0;                                                    // 0x0055ea34: move $a2, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055ea38: sd $ra, 0x10($sp)
    a0 = 1;                                                     // 0x0055ea3c: addiu $a0, $zero, 1
    a1 = 0;                                                     // 0x0055ea40: move $a1, $zero
    func_005579b0();  // 5579b0                                 // 0x0055ea44: jal 0x5579b0
    *(vec128_t*)(sp) = s0;                                      // 0x0055ea48: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x0055ea4c: move $s0, $v0
    v0 = -1;                                                    // 0x0055ea50: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x55ea94;                          // 0x0055ea54: beq $s0, $v0, 0x55ea94
    a0 = 0x64 << 16;                                            // 0x0055ea58: lui $a0, 0x64
    a1 = 0;                                                     // 0x0055ea5c: move $a1, $zero
    a0 = 0x0063bffc;  // a0 + -0x4004                           // 0x0055ea60: addiu $a0, $a0, -0x4004
    func_00107c70();  // 107c70                                 // 0x0055ea64: jal 0x107c70
    a2 = 0x440;                                                 // 0x0055ea68: addiu $a2, $zero, 0x440
    func_0055eb30();  // 55eb30                                 // 0x0055ea6c: jal 0x55eb30
    /* nop */                                                   // 0x0055ea70: nop 
    a0 = s0 << 3;                                               // 0x0055ea74: sll $a0, $s0, 3
    v1 = 0x63 << 16;                                            // 0x0055ea78: lui $v1, 0x63
    a0 = a0 - s0;                                               // 0x0055ea7c: subu $a0, $a0, $s0
    v1 = 0x00637cee;  // v1 + 0x7cee                            // 0x0055ea80: addiu $v1, $v1, 0x7cee
    a0 = a0 << 2;                                               // 0x0055ea84: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0055ea88: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = v0;                                      // 0x0055ea8c: sh $v0, 0($v1)
    v0 = s0;                                                    // 0x0055ea90: move $v0, $s0
label_0x55ea94:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055ea94: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055ea98: lq $s0, 0($sp)
    return;                                                     // 0x0055ea9c: jr $ra
    sp = sp + 0x20;                                             // 0x0055eaa0: addiu $sp, $sp, 0x20
}