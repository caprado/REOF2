void func_00559270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00559270: addiu $sp, $sp, -0x20
    a2 = a0;                                                    // 0x00559274: move $a2, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00559278: sd $ra, 0x10($sp)
    a0 = 1;                                                     // 0x0055927c: addiu $a0, $zero, 1
    a1 = 0;                                                     // 0x00559280: move $a1, $zero
    func_005579b0();  // 5579b0                                 // 0x00559284: jal 0x5579b0
    *(vec128_t*)(sp) = s0;                                      // 0x00559288: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x0055928c: move $s0, $v0
    v0 = -1;                                                    // 0x00559290: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x5592c4;                          // 0x00559294: beq $s0, $v0, 0x5592c4
    a0 = 0;                                                     // 0x00559298: move $a0, $zero
    func_0055d970();  // 55d970                                 // 0x0055929c: jal 0x55d970
    /* nop */                                                   // 0x005592a0: nop 
    a0 = s0 << 3;                                               // 0x005592a4: sll $a0, $s0, 3
    v1 = 0x63 << 16;                                            // 0x005592a8: lui $v1, 0x63
    a0 = a0 - s0;                                               // 0x005592ac: subu $a0, $a0, $s0
    v1 = 0x00637cee;  // v1 + 0x7cee                            // 0x005592b0: addiu $v1, $v1, 0x7cee
    a0 = a0 << 2;                                               // 0x005592b4: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005592b8: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = v0;                                      // 0x005592bc: sh $v0, 0($v1)
    v0 = s0;                                                    // 0x005592c0: move $v0, $s0
label_0x5592c4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005592c4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005592c8: lq $s0, 0($sp)
    return;                                                     // 0x005592cc: jr $ra
    sp = sp + 0x20;                                             // 0x005592d0: addiu $sp, $sp, 0x20
}