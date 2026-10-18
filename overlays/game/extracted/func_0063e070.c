/** @category game/entity @status complete @author caprado */
void func_0063e070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x0063e070: lui $at, 0x31
    v1 = 0x14;                                                  // 0x0063e074: addiu $v1, $zero, 0x14
    a2 = g_003137ba;  // Global at 0x003137ba                   // 0x0063e078: lhu $a2, 0x37ba($at)
    if (a2 != v1) goto label_0x63e0bc;                          // 0x0063e07c: bne $a2, $v1, 0x63e0bc
    /* nop */                                                   // 0x0063e080: nop 
    if (a1 == 0) goto label_0x63e094;                           // 0x0063e084: beqz $a1, 0x63e094
    /* nop */                                                   // 0x0063e088: nop 
    goto label_0x63e0bc;                                        // 0x0063e08c: b 0x63e0bc
    /* nop */                                                   // 0x0063e090: nop 
label_0x63e094:
    a3 = *(int32_t*)((a0) + 0xbb8);                             // 0x0063e094: lw $a3, 0xbb8($a0)
    a2 = 0x1000 << 16;                                          // 0x0063e098: lui $a2, 0x1000
    at = 0x31 << 16;                                            // 0x0063e09c: lui $at, 0x31
    a1 = 0x2a30;                                                // 0x0063e0a0: addiu $a1, $zero, 0x2a30
    v1 = 0x5460;                                                // 0x0063e0a4: addiu $v1, $zero, 0x5460
    a2 = a3 | a2;                                               // 0x0063e0a8: or $a2, $a3, $a2
    *(uint32_t*)((a0) + 0xbb8) = a2;                            // 0x0063e0ac: sw $a2, 0xbb8($a0)
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x0063e0b0: lbu $a2, 0x37ac($at)
    if (a2 == 0) a1 = v1;                                       // 0x0063e0b4: movz $a1, $v1, $a2
    *(uint16_t*)((a0) + 0xc72) = a1;                            // 0x0063e0b8: sh $a1, 0xc72($a0)
label_0x63e0bc:
    return;                                                     // 0x0063e0bc: jr $ra
}