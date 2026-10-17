void func_00555fb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00555fb0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00555fb4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00555fb8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00555fbc: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00555fc0: move $s2, $a0
    s1 = a1;                                                    // 0x00555fc4: move $s1, $a1
    a0 = 1;                                                     // 0x00555fc8: addiu $a0, $zero, 1
    a1 = 0;                                                     // 0x00555fcc: move $a1, $zero
    func_005579b0();  // 5579b0                                 // 0x00555fd0: jal 0x5579b0
    *(vec128_t*)(sp) = s0;                                      // 0x00555fd4: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x00555fd8: move $s0, $v0
    v0 = -1;                                                    // 0x00555fdc: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x556010;                          // 0x00555fe0: beq $s0, $v0, 0x556010
    a0 = s2;                                                    // 0x00555fe4: move $a0, $s2
    func_00557480();  // 557480                                 // 0x00555fe8: jal 0x557480
    a1 = s1;                                                    // 0x00555fec: move $a1, $s1
    a0 = s0 << 3;                                               // 0x00555ff0: sll $a0, $s0, 3
    v1 = 0x63 << 16;                                            // 0x00555ff4: lui $v1, 0x63
    a0 = a0 - s0;                                               // 0x00555ff8: subu $a0, $a0, $s0
    v1 = 0x00637cee;  // v1 + 0x7cee                            // 0x00555ffc: addiu $v1, $v1, 0x7cee
    a0 = a0 << 2;                                               // 0x00556000: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00556004: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = v0;                                      // 0x00556008: sh $v0, 0($v1)
    v0 = s0;                                                    // 0x0055600c: move $v0, $s0
label_0x556010:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00556010: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00556014: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00556018: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055601c: lq $s0, 0($sp)
    return;                                                     // 0x00556020: jr $ra
    sp = sp + 0x40;                                             // 0x00556024: addiu $sp, $sp, 0x40
}