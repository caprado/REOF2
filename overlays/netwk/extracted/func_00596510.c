void func_00596510() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0x5e << 16;                                            // 0x00596510: lui $a1, 0x5e
    v1 = 0x5e << 16;                                            // 0x00596514: lui $v1, 0x5e
    a0 = a0 & 0xffff;                                           // 0x00596518: andi $a0, $a0, 0xffff
    a1 = 0x005e5db0;  // a1 + 0x5db0                            // 0x0059651c: addiu $a1, $a1, 0x5db0
    goto label_0x596548;                                        // 0x00596520: b 0x596548
    v1 = 0x005e5e64;  // v1 + 0x5e64                            // 0x00596524: addiu $v1, $v1, 0x5e64
label_0x596528:
    v0 = *(uint16_t*)(a1);                                      // 0x00596528: lhu $v0, 0($a1)
    if (v0 != a0) goto label_0x59653c;                          // 0x0059652c: bne $v0, $a0, 0x59653c
    at = (a0 < v0) ? 1 : 0;                                     // 0x00596530: slt $at, $a0, $v0
    goto label_0x596558;                                        // 0x00596534: b 0x596558
    v0 = *(uint8_t*)((a1) + 2);                                 // 0x00596538: lbu $v0, 2($a1)
label_0x59653c:
    if (at != 0) goto label_0x596558;                           // 0x0059653c: bnez $at, 0x596558
    v0 = 0;                                                     // 0x00596540: move $v0, $zero
    a1 = a1 + 4;                                                // 0x00596544: addiu $a1, $a1, 4
label_0x596548:
    v0 = ((unsigned)a1 < (unsigned)v1) ? 1 : 0;                 // 0x00596548: sltu $v0, $a1, $v1
    if (v0 != 0) goto label_0x596528;                           // 0x0059654c: bnez $v0, 0x596528
    /* nop */                                                   // 0x00596550: nop 
    v0 = 0;                                                     // 0x00596554: move $v0, $zero
label_0x596558:
    return;                                                     // 0x00596558: jr $ra
}