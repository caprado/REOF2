void func_006252a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006252a0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006252a4: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 0xf90);                             // 0x006252a8: lw $v0, 0xf90($a0)
    v0 = v0 & 2;                                                // 0x006252ac: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x6252d8;                           // 0x006252b0: beqz $v0, 0x6252d8
    v0 = 0;                                                     // 0x006252b4: move $v0, $zero
    v1 = 1;                                                     // 0x006252b8: addiu $v1, $zero, 1
    v0 = 9;                                                     // 0x006252bc: addiu $v0, $zero, 9
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x006252c0: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x006252c4: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x006252c8: sb $v1, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x006252cc: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006252d0: sb $zero, 0xb($a0)
    v0 = 1;                                                     // 0x006252d4: addiu $v0, $zero, 1
label_0x6252d8:
    ra = *(int64_t*)(sp);                                       // 0x006252d8: ld $ra, 0($sp)
    return;                                                     // 0x006252dc: jr $ra
    sp = sp + 0x10;                                             // 0x006252e0: addiu $sp, $sp, 0x10
}