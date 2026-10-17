void func_006ea508() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = ((unsigned)a0 < (unsigned)0x65) ? 1 : 0;               // 0x006ea508: sltiu $v0, $a0, 0x65
    if (v0 == 0) goto label_0x6ea594;                           // 0x006ea50c: beqz $v0, 0x6ea594
    v0 = 0x71 << 16;                                            // 0x006ea510: lui $v0, 0x71
    v1 = a0 << 2;                                               // 0x006ea514: sll $v1, $a0, 2
    v0 = 0x0070ca00;  // v0 + -0x3600                           // 0x006ea518: addiu $v0, $v0, -0x3600
    v1 = v1 + v0;                                               // 0x006ea51c: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006ea520: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006ea524: jr $a0
    /* nop */                                                   // 0x006ea528: nop 
label_0x6ea52c:
    return;                                                     // 0x006ea52c: jr $ra
    v0 = 0;                                                     // 0x006ea530: move $v0, $zero
label_0x6ea534:
    return;                                                     // 0x006ea534: jr $ra
    v0 = 0xa;                                                   // 0x006ea538: addiu $v0, $zero, 0xa
label_0x6ea53c:
    return;                                                     // 0x006ea53c: jr $ra
    v0 = 0x14;                                                  // 0x006ea540: addiu $v0, $zero, 0x14
label_0x6ea544:
    return;                                                     // 0x006ea544: jr $ra
    v0 = 0x1e;                                                  // 0x006ea548: addiu $v0, $zero, 0x1e
label_0x6ea54c:
    return;                                                     // 0x006ea54c: jr $ra
    v0 = 0x28;                                                  // 0x006ea550: addiu $v0, $zero, 0x28
label_0x6ea554:
    return;                                                     // 0x006ea554: jr $ra
    v0 = 0x29;                                                  // 0x006ea558: addiu $v0, $zero, 0x29
label_0x6ea55c:
    return;                                                     // 0x006ea55c: jr $ra
    v0 = 0x2a;                                                  // 0x006ea560: addiu $v0, $zero, 0x2a
label_0x6ea564:
    return;                                                     // 0x006ea564: jr $ra
    v0 = 0x2b;                                                  // 0x006ea568: addiu $v0, $zero, 0x2b
label_0x6ea56c:
    return;                                                     // 0x006ea56c: jr $ra
    v0 = 0x2c;                                                  // 0x006ea570: addiu $v0, $zero, 0x2c
label_0x6ea574:
    return;                                                     // 0x006ea574: jr $ra
    v0 = 0x2d;                                                  // 0x006ea578: addiu $v0, $zero, 0x2d
label_0x6ea57c:
    return;                                                     // 0x006ea57c: jr $ra
    v0 = 0x2e;                                                  // 0x006ea580: addiu $v0, $zero, 0x2e
label_0x6ea584:
    return;                                                     // 0x006ea584: jr $ra
    v0 = 0x2f;                                                  // 0x006ea588: addiu $v0, $zero, 0x2f
label_0x6ea58c:
    return;                                                     // 0x006ea58c: jr $ra
    v0 = -1;                                                    // 0x006ea590: addiu $v0, $zero, -1
label_0x6ea594:
    return;                                                     // 0x006ea594: jr $ra
    v0 = -1;                                                    // 0x006ea598: addiu $v0, $zero, -1
}