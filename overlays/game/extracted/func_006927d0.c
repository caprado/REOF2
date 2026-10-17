void func_006927d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 != 0) goto label_0x692810;                           // 0x006927d0: bnez $a1, 0x692810
    v1 = 0x76 << 16;                                            // 0x006927d4: lui $v1, 0x76
    a3 = *(int32_t*)((a0) + 0x10);                              // 0x006927d8: lw $a3, 0x10($a0)
    a1 = 0x76 << 16;                                            // 0x006927dc: lui $a1, 0x76
    v1 = 0x76 << 16;                                            // 0x006927e0: lui $v1, 0x76
    t0 = a2 << 2;                                               // 0x006927e4: sll $t0, $a2, 2
    a1 = 0x007604cc;  // a1 + 0x4cc                             // 0x006927e8: addiu $a1, $a1, 0x4cc
    v1 = 0x007604b8;  // v1 + 0x4b8                             // 0x006927ec: addiu $v1, $v1, 0x4b8
    a1 = a1 + t0;                                               // 0x006927f0: addu $a1, $a1, $t0
    v1 = v1 + t0;                                               // 0x006927f4: addu $v1, $v1, $t0
    a3 = a0 + a3;                                               // 0x006927f8: addu $a3, $a0, $a3
    *(uint32_t*)(a1) = a3;                                      // 0x006927fc: sw $a3, 0($a1)
    a1 = *(int32_t*)((a0) + 0x14);                              // 0x00692800: lw $a1, 0x14($a0)
    a0 = a0 + a1;                                               // 0x00692804: addu $a0, $a0, $a1
    goto label_0x692820;                                        // 0x00692808: b 0x692820
    *(uint32_t*)(v1) = a0;                                      // 0x0069280c: sw $a0, 0($v1)
label_0x692810:
    a1 = a2 << 2;                                               // 0x00692810: sll $a1, $a2, 2
    v1 = 0x007604e0;  // v1 + 0x4e0                             // 0x00692814: addiu $v1, $v1, 0x4e0
    v1 = v1 + a1;                                               // 0x00692818: addu $v1, $v1, $a1
    *(uint32_t*)(v1) = a0;                                      // 0x0069281c: sw $a0, 0($v1)
label_0x692820:
    v1 = 4;                                                     // 0x00692820: addiu $v1, $zero, 4
    if (a2 == v1) goto label_0x692854;                          // 0x00692824: beq $a2, $v1, 0x692854
    v1 = a2 << 4;                                               // 0x00692828: sll $v1, $a2, 4
    a0 = 0x48 << 16;                                            // 0x0069282c: lui $a0, 0x48
    a1 = v1 + a2;                                               // 0x00692830: addu $a1, $v1, $a2
    a0 = 0x0047bd33;  // a0 + -0x42cd                           // 0x00692834: addiu $a0, $a0, -0x42cd
    a1 = a1 << 8;                                               // 0x00692838: sll $a1, $a1, 8
    v1 = 0x76 << 16;                                            // 0x0069283c: lui $v1, 0x76
    a0 = a0 + a1;                                               // 0x00692840: addu $a0, $a0, $a1
    v1 = 0x007604f4;  // v1 + 0x4f4                             // 0x00692844: addiu $v1, $v1, 0x4f4
    a0 = *(uint8_t*)(a0);                                       // 0x00692848: lbu $a0, 0($a0)
    v1 = v1 + a0;                                               // 0x0069284c: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = a2;                                       // 0x00692850: sb $a2, 0($v1)
label_0x692854:
    return;                                                     // 0x00692854: jr $ra
}