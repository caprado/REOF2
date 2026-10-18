/** @category game/entity @status complete @author caprado */
void func_006251d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 0xf90);                             // 0x006251d0: lw $v0, 0xf90($a0)
    v0 = v0 & 0xc;                                              // 0x006251d4: andi $v0, $v0, 0xc
    if (v0 != 0) goto label_0x6251ec;                           // 0x006251d8: bnez $v0, 0x6251ec
    v0 = 0;                                                     // 0x006251dc: move $v0, $zero
    v1 = 0xff;                                                  // 0x006251e0: addiu $v1, $zero, 0xff
    v0 = 1;                                                     // 0x006251e4: addiu $v0, $zero, 1
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x006251e8: sb $v1, 0xa($a0)
label_0x6251ec:
    return;                                                     // 0x006251ec: jr $ra
}