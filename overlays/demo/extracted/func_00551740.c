/** @category game/ui @status complete @author caprado */
void func_00551740() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a2 << 3;                                               // 0x00551740: sll $v1, $a2, 3
    v0 = a3 << 1;                                               // 0x00551744: sll $v0, $a3, 1
    a2 = 0x964;                                                 // 0x00551748: addiu $a2, $zero, 0x964
    a3 = lo = (uint64_t)a0 * a2; hi = high32;                   // 0x0055174c: mult $a3, $a0, $a2
    a2 = 0x31 << 16;                                            // 0x00551750: lui $a2, 0x31
    a0 = a1 << 3;                                               // 0x00551754: sll $a0, $a1, 3
    a0 = a0 + a1;                                               // 0x00551758: addu $a0, $a0, $a1
    a2 = 0x00311e48;  // a2 + 0x1e48                            // 0x0055175c: addiu $a2, $a2, 0x1e48
    a0 = a0 << 4;                                               // 0x00551760: sll $a0, $a0, 4
    a1 = a2 + a3;                                               // 0x00551764: addu $a1, $a2, $a3
    a0 = a0 + a1;                                               // 0x00551768: addu $a0, $a0, $a1
    v1 = v1 + a0;                                               // 0x0055176c: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x00551770: addu $v0, $v0, $v1
    return;                                                     // 0x00551774: jr $ra
    v0 = *(uint16_t*)(v0);                                      // 0x00551778: lhu $v0, 0($v0)
}