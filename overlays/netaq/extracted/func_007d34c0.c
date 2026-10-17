void func_007d34c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = (a0 < 4) ? 1 : 0;                                      // 0x007d34c0: slti $at, $a0, 4
    if (at != 0) goto label_0x7d34d4;                           // 0x007d34c4: bnez $at, 0x7d34d4
    at = 0x31 << 16;                                            // 0x007d34c8: lui $at, 0x31
    goto label_0x7d3508;                                        // 0x007d34cc: b 0x7d3508
    v0 = 0;                                                     // 0x007d34d0: move $v0, $zero
label_0x7d34d4:
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x007d34d4: lhu $v1, 0x37bc($at)
    v0 = (v1 < 0x80) ? 1 : 0;                                   // 0x007d34d8: slti $v0, $v1, 0x80
    if (v0 != 0) goto label_0x7d34ec;                           // 0x007d34dc: bnez $v0, 0x7d34ec
    a1 = v1 << 2;                                               // 0x007d34e0: sll $a1, $v1, 2
    goto label_0x7d3508;                                        // 0x007d34e4: b 0x7d3508
    v0 = 0;                                                     // 0x007d34e8: move $v0, $zero
label_0x7d34ec:
    v0 = a0 & 0xff;                                             // 0x007d34ec: andi $v0, $a0, 0xff
    v1 = 0x7d << 16;                                            // 0x007d34f0: lui $v1, 0x7d
    v1 = 0x007d7a90;  // v1 + 0x7a90                            // 0x007d34f4: addiu $v1, $v1, 0x7a90
    v1 = v1 + a1;                                               // 0x007d34f8: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x007d34fc: lbu $v1, 0($v1)
    v0 = v0 ^ v1;                                               // 0x007d3500: xor $v0, $v0, $v1
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x007d3504: sltiu $v0, $v0, 1
label_0x7d3508:
    return;                                                     // 0x007d3508: jr $ra
}