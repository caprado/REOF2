/** @category game/ui @status complete @author caprado */
void func_0055baa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint8_t*)((a0) + 0x345c) = 0;                             // 0x0055baa0: sb $zero, 0x345c($a0)
    a2 = 0;                                                     // 0x0055baa4: move $a2, $zero
    *(uint8_t*)((a0) + 0x34a4) = 0;                             // 0x0055baa8: sb $zero, 0x34a4($a0)
    *(uint16_t*)((a0) + 0x345a) = 0;                            // 0x0055baac: sh $zero, 0x345a($a0)
    *(uint16_t*)((a0) + 0x34a2) = 0;                            // 0x0055bab0: sh $zero, 0x34a2($a0)
label_0x55bab4:
    v1 = a2 << 3;                                               // 0x0055bab4: sll $v1, $a2, 3
    v1 = v1 + a2;                                               // 0x0055bab8: addu $v1, $v1, $a2
    v1 = v1 << 3;                                               // 0x0055babc: sll $v1, $v1, 3
    a2 = a2 + 1;                                                // 0x0055bac0: addiu $a2, $a2, 1
    a1 = a0 + v1;                                               // 0x0055bac4: addu $a1, $a0, $v1
    *(uint8_t*)((a1) + 0x2d9c) = 0;                             // 0x0055bac8: sb $zero, 0x2d9c($a1)
    v1 = (a2 < 8) ? 1 : 0;                                      // 0x0055bacc: slti $v1, $a2, 8
    if (v1 != 0) goto label_0x55bab4;                           // 0x0055bad0: bnez $v1, 0x55bab4
    *(uint16_t*)((a1) + 0x2d9a) = 0;                            // 0x0055bad4: sh $zero, 0x2d9a($a1)
    return;                                                     // 0x0055bad8: jr $ra
}