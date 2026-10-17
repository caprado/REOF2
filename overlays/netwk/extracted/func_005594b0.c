void func_005594b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005594b0: addiu $sp, $sp, -0x30
    a2 = a1;                                                    // 0x005594b4: move $a2, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005594b8: sd $ra, 0x20($sp)
    a1 = 0;                                                     // 0x005594bc: move $a1, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005594c0: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x005594c4: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005594c8: sq $s0, 0($sp)
    func_005579b0();  // 5579b0                                 // 0x005594cc: jal 0x5579b0
    a0 = 1;                                                     // 0x005594d0: addiu $a0, $zero, 1
    s0 = v0;                                                    // 0x005594d4: move $s0, $v0
    v0 = -1;                                                    // 0x005594d8: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x55950c;                          // 0x005594dc: beq $s0, $v0, 0x55950c
    a1 = s1;                                                    // 0x005594e0: move $a1, $s1
    func_0055dad0();  // 55dad0                                 // 0x005594e4: jal 0x55dad0
    a0 = 0;                                                     // 0x005594e8: move $a0, $zero
    a0 = s0 << 3;                                               // 0x005594ec: sll $a0, $s0, 3
    v1 = 0x63 << 16;                                            // 0x005594f0: lui $v1, 0x63
    a0 = a0 - s0;                                               // 0x005594f4: subu $a0, $a0, $s0
    v1 = 0x00637cee;  // v1 + 0x7cee                            // 0x005594f8: addiu $v1, $v1, 0x7cee
    a0 = a0 << 2;                                               // 0x005594fc: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00559500: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = v0;                                      // 0x00559504: sh $v0, 0($v1)
    v0 = s0;                                                    // 0x00559508: move $v0, $s0
label_0x55950c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055950c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00559510: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00559514: lq $s0, 0($sp)
    return;                                                     // 0x00559518: jr $ra
    sp = sp + 0x30;                                             // 0x0055951c: addiu $sp, $sp, 0x30
}