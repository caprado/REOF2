/** @category game/ui @status complete @author caprado */
void func_0034e4f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = 0x36 << 16;                                            // 0x0034e4f0: lui $a2, 0x36
    v0 = 0xff;                                                  // 0x0034e4f4: addiu $v0, $zero, 0xff
    goto label_0x34e518;                                        // 0x0034e4f8: b 0x34e518
    a2 = 0x0035a060;  // a2 + -0x5fa0                           // 0x0034e4fc: addiu $a2, $a2, -0x5fa0
label_0x34e500:
    a1 = *(uint8_t*)((a2) + 1);                                 // 0x0034e500: lbu $a1, 1($a2)
    v1 = v1 & 0xff;                                             // 0x0034e504: andi $v1, $v1, 0xff
    if (v1 != a0) goto label_0x34e518;                          // 0x0034e508: bne $v1, $a0, 0x34e518
    a2 = a2 + 2;                                                // 0x0034e50c: addiu $a2, $a2, 2
    goto label_0x34e528;                                        // 0x0034e510: b 0x34e528
    v0 = a1 & 0xff;                                             // 0x0034e514: andi $v0, $a1, 0xff
label_0x34e518:
    v1 = *(uint8_t*)(a2);                                       // 0x0034e518: lbu $v1, 0($a2)
    if (v1 != v0) goto label_0x34e500;                          // 0x0034e51c: bne $v1, $v0, 0x34e500
    /* nop */                                                   // 0x0034e520: nop 
    v0 = -1;                                                    // 0x0034e524: addiu $v0, $zero, -1
label_0x34e528:
    return;                                                     // 0x0034e528: jr $ra
}