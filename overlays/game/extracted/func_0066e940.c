void func_0066e940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = 0;                                                     // 0x0066e940: move $a2, $zero
    a0 = 0x49 << 16;                                            // 0x0066e944: lui $a0, 0x49
    v1 = 0xff;                                                  // 0x0066e948: addiu $v1, $zero, 0xff
    a0 = 0x0048fe70;  // a0 + -0x190                            // 0x0066e94c: addiu $a0, $a0, -0x190
    v0 = a2 << 1;                                               // 0x0066e950: sll $v0, $a2, 1
label_0x66e954:
    v0 = v0 + a2;                                               // 0x0066e954: addu $v0, $v0, $a2
    v0 = a0 + v0;                                               // 0x0066e958: addu $v0, $a0, $v0
    a1 = v0 + 0x280;                                            // 0x0066e95c: addiu $a1, $v0, 0x280
    v0 = *(uint8_t*)((v0) + 0x280);                             // 0x0066e960: lbu $v0, 0x280($v0)
    if (v0 == 0) goto label_0x66e970;                           // 0x0066e964: beqz $v0, 0x66e970
    /* nop */                                                   // 0x0066e968: nop 
    *(uint8_t*)(a1) = v1;                                       // 0x0066e96c: sb $v1, 0($a1)
label_0x66e970:
    a2 = a2 + 1;                                                // 0x0066e970: addiu $a2, $a2, 1
    v0 = ((unsigned)a2 < (unsigned)4) ? 1 : 0;                  // 0x0066e974: sltiu $v0, $a2, 4
    if (v0 != 0) goto label_0x66e954;                           // 0x0066e978: bnez $v0, 0x66e954
    v0 = a2 << 1;                                               // 0x0066e97c: sll $v0, $a2, 1
    return;                                                     // 0x0066e980: jr $ra
    v0 = 0;                                                     // 0x0066e984: move $v0, $zero
}