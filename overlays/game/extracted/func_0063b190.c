/** @category game/entity @status complete @author caprado */
void func_0063b190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)((a0) + 0xbbc);                             // 0x0063b190: lw $a1, 0xbbc($a0)
    v0 = a1 & 4;                                                // 0x0063b194: andi $v0, $a1, 4
    if (v0 == 0) goto label_0x63b1dc;                           // 0x0063b198: beqz $v0, 0x63b1dc
    v0 = 0;                                                     // 0x0063b19c: move $v0, $zero
    v1 = -5;                                                    // 0x0063b1a0: addiu $v1, $zero, -5
    v0 = 0xff;                                                  // 0x0063b1a4: addiu $v0, $zero, 0xff
    v1 = a1 & v1;                                               // 0x0063b1a8: and $v1, $a1, $v1
    *(uint32_t*)((a0) + 0xbbc) = v1;                            // 0x0063b1ac: sw $v1, 0xbbc($a0)
    *(uint16_t*)((a0) + 0x520) = 0;                             // 0x0063b1b0: sh $zero, 0x520($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x0063b1b4: lbu $v1, 0xa($a0)
    if (v1 != v0) goto label_0x63b1c8;                          // 0x0063b1b8: bne $v1, $v0, 0x63b1c8
    v0 = 0;                                                     // 0x0063b1bc: move $v0, $zero
    goto label_0x63b1dc;                                        // 0x0063b1c0: b 0x63b1dc
    /* nop */                                                   // 0x0063b1c4: nop 
label_0x63b1c8:
    a0 = *(int32_t*)((a0) + 0xbbc);                             // 0x0063b1c8: lw $a0, 0xbbc($a0)
    v0 = 2;                                                     // 0x0063b1cc: addiu $v0, $zero, 2
    v1 = 1;                                                     // 0x0063b1d0: addiu $v1, $zero, 1
    a0 = a0 & 0x80;                                             // 0x0063b1d4: andi $a0, $a0, 0x80
    if (a0 == 0) v0 = v1;                                       // 0x0063b1d8: movz $v0, $v1, $a0
label_0x63b1dc:
    return;                                                     // 0x0063b1dc: jr $ra
}