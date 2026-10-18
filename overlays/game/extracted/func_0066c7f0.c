/** @category game/state @status complete @author caprado */
void func_0066c7f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = 0x3b << 16;                                            // 0x0066c7f0: lui $a2, 0x3b
    a1 = 0;                                                     // 0x0066c7f4: move $a1, $zero
    a2 = 0x003b31d0;  // a2 + 0x31d0                            // 0x0066c7f8: addiu $a2, $a2, 0x31d0
    goto label_0x66c820;                                        // 0x0066c7fc: b 0x66c820
    a0 = 1;                                                     // 0x0066c800: addiu $a0, $zero, 1
label_0x66c804:
    v1 = v0 + a1;                                               // 0x0066c804: addu $v1, $v0, $a1
    v0 = v1 << 2;                                               // 0x0066c808: sll $v0, $v1, 2
    a1 = a1 + 1;                                                // 0x0066c80c: addiu $a1, $a1, 1
    v0 = v0 - v1;                                               // 0x0066c810: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0066c814: sll $v0, $v0, 3
    v0 = a2 + v0;                                               // 0x0066c818: addu $v0, $a2, $v0
    *(uint8_t*)((v0) + 0x30) = a0;                              // 0x0066c81c: sb $a0, 0x30($v0)
label_0x66c820:
    v0 = *(int8_t*)((a2) + 1);                                  // 0x0066c820: lb $v0, 1($a2)
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x0066c824: slt $v0, $a1, $v0
    if (v0 != 0) goto label_0x66c804;                           // 0x0066c828: bnez $v0, 0x66c804
    v0 = a1 << 4;                                               // 0x0066c82c: sll $v0, $a1, 4
    return;                                                     // 0x0066c830: jr $ra
    v0 = 0;                                                     // 0x0066c834: move $v0, $zero
}