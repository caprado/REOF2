void func_00702570() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint16_t*)((a0) + 0x1f2);                            // 0x00702570: lhu $v1, 0x1f2($a0)
    v0 = *(uint16_t*)((a0) + 0x212);                            // 0x00702574: lhu $v0, 0x212($a0)
    if (v1 != v0) goto label_0x702588;                          // 0x00702578: bne $v1, $v0, 0x702588
    v0 = v1 + -0x6e;                                            // 0x0070257c: addiu $v0, $v1, -0x6e
    goto label_0x7025a4;                                        // 0x00702580: b 0x7025a4
    v0 = 0;                                                     // 0x00702584: move $v0, $zero
label_0x702588:
    at = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x00702588: sltiu $at, $v0, 2
    if (at != 0) goto label_0x7025a0;                           // 0x0070258c: bnez $at, 0x7025a0
    /* nop */                                                   // 0x00702590: nop 
    v0 = 0x70;                                                  // 0x00702594: addiu $v0, $zero, 0x70
    if (v1 != v0) goto label_0x7025a4;                          // 0x00702598: bne $v1, $v0, 0x7025a4
    v0 = 0;                                                     // 0x0070259c: move $v0, $zero
label_0x7025a0:
    v0 = 1;                                                     // 0x007025a0: addiu $v0, $zero, 1
label_0x7025a4:
    return;                                                     // 0x007025a4: jr $ra
}