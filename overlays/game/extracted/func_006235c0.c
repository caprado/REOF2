/** @category game/entity @status complete @author caprado */
void func_006235c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006235c0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006235c4: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x006235c8: lw $v0, 0xbb8($a0)
    v0 = v0 & 0x20;                                             // 0x006235cc: andi $v0, $v0, 0x20
    if (v0 != 0) goto label_0x6235e0;                           // 0x006235d0: bnez $v0, 0x6235e0
    v0 = 0;                                                     // 0x006235d4: move $v0, $zero
    goto label_0x623618;                                        // 0x006235d8: b 0x623618
    ra = *(int64_t*)(sp);                                       // 0x006235dc: ld $ra, 0($sp)
label_0x6235e0:
    v0 = *(int32_t*)((a0) + 0xf88);                             // 0x006235e0: lw $v0, 0xf88($a0)
    v0 = v0 & 0x20;                                             // 0x006235e4: andi $v0, $v0, 0x20
    if (v0 != 0) goto label_0x6235f8;                           // 0x006235e8: bnez $v0, 0x6235f8
    v1 = 1;                                                     // 0x006235ec: addiu $v1, $zero, 1
    goto label_0x623614;                                        // 0x006235f0: b 0x623614
    v0 = 0;                                                     // 0x006235f4: move $v0, $zero
label_0x6235f8:
    v0 = 0xb7;                                                  // 0x006235f8: addiu $v0, $zero, 0xb7
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x006235fc: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00623600: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00623604: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00623608: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x0062360c: sb $zero, 0xb($a0)
    v0 = 1;                                                     // 0x00623610: addiu $v0, $zero, 1
label_0x623614:
    ra = *(int64_t*)(sp);                                       // 0x00623614: ld $ra, 0($sp)
label_0x623618:
    return;                                                     // 0x00623618: jr $ra
    sp = sp + 0x10;                                             // 0x0062361c: addiu $sp, $sp, 0x10
}