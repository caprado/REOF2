void func_00559550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 & 0xffff;                                           // 0x00559550: andi $a0, $a0, 0xffff
    v1 = 0x164;                                                 // 0x00559554: addiu $v1, $zero, 0x164
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x00559558: mult $v1, $a0, $v1
    v0 = 0x63 << 16;                                            // 0x0055955c: lui $v0, 0x63
    v0 = 0x00637cc0;  // v0 + 0x7cc0                            // 0x00559560: addiu $v0, $v0, 0x7cc0
    a1 = a1 & 0xffff;                                           // 0x00559564: andi $a1, $a1, 0xffff
    a3 = 0;                                                     // 0x00559568: move $a3, $zero
    goto label_0x559588;                                        // 0x0055956c: b 0x559588
    a0 = v0 + v1;                                               // 0x00559570: addu $a0, $v0, $v1
label_0x559574:
    v1 = a0 + v0;                                               // 0x00559574: addu $v1, $a0, $v0
    a3 = a3 + 1;                                                // 0x00559578: addiu $a3, $a3, 1
    v1 = *(uint16_t*)((v1) + 0x4746);                           // 0x0055957c: lhu $v1, 0x4746($v1)
    v0 = a2 + v0;                                               // 0x00559580: addu $v0, $a2, $v0
    *(uint16_t*)(v0) = v1;                                      // 0x00559584: sh $v1, 0($v0)
label_0x559588:
    v0 = (a3 < a1) ? 1 : 0;                                     // 0x00559588: slt $v0, $a3, $a1
    if (v0 != 0) goto label_0x559574;                           // 0x0055958c: bnez $v0, 0x559574
    v0 = a3 << 1;                                               // 0x00559590: sll $v0, $a3, 1
    return;                                                     // 0x00559594: jr $ra
    v0 = 0;                                                     // 0x00559598: move $v0, $zero
}