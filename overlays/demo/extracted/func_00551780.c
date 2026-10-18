/** @category game/ui @status complete @author caprado */
void func_00551780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x964;                                                 // 0x00551780: addiu $v1, $zero, 0x964
    v0 = a2 << 1;                                               // 0x00551784: sll $v0, $a2, 1
    a0 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x00551788: mult $a0, $a0, $v1
    a2 = 0x31 << 16;                                            // 0x0055178c: lui $a2, 0x31
    a2 = 0x00311e20;  // a2 + 0x1e20                            // 0x00551790: addiu $a2, $a2, 0x1e20
    v1 = a1 << 3;                                               // 0x00551794: sll $v1, $a1, 3
    a0 = a2 + a0;                                               // 0x00551798: addu $a0, $a2, $a0
    v1 = v1 + a1;                                               // 0x0055179c: addu $v1, $v1, $a1
    v1 = v1 << 4;                                               // 0x005517a0: sll $v1, $v1, 4
    v1 = v1 + a0;                                               // 0x005517a4: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x005517a8: addu $v0, $v0, $v1
    return;                                                     // 0x005517ac: jr $ra
    v0 = *(uint16_t*)(v0);                                      // 0x005517b0: lhu $v0, 0($v0)
}