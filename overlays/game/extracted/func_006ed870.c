void func_006ed870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x006ed870: lh $v1, 0x540($a0)
    t0 = 0;                                                     // 0x006ed874: move $t0, $zero
    *(uint16_t*)((a1) + 0x1c) = v1;                             // 0x006ed878: sh $v1, 0x1c($a1)
    a2 = 0x76 << 16;                                            // 0x006ed87c: lui $a2, 0x76
    a2 = 0x00760600;  // a2 + 0x600                             // 0x006ed880: addiu $a2, $a2, 0x600
label_0x6ed884:
    a1 = t0 & 0xffff;                                           // 0x006ed884: andi $a1, $t0, 0xffff
    v1 = t0 + 1;                                                // 0x006ed888: addiu $v1, $t0, 1
    t0 = v1 & 0xffff;                                           // 0x006ed88c: andi $t0, $v1, 0xffff
    v1 = a0 + a1;                                               // 0x006ed890: addu $v1, $a0, $a1
    a3 = *(uint8_t*)((v1) + 8);                                 // 0x006ed894: lbu $a3, 8($v1)
    a1 = a2 + a1;                                               // 0x006ed898: addu $a1, $a2, $a1
    v1 = (t0 < 4) ? 1 : 0;                                      // 0x006ed89c: slti $v1, $t0, 4
    if (v1 != 0) goto label_0x6ed884;                           // 0x006ed8a0: bnez $v1, 0x6ed884
    *(uint8_t*)((a1) + 0xa) = a3;                               // 0x006ed8a4: sb $a3, 0xa($a1)
    v1 = *(int16_t*)((a0) + 0xc);                               // 0x006ed8a8: lh $v1, 0xc($a0)
    at = 0x76 << 16;                                            // 0x006ed8ac: lui $at, 0x76
    g_00760604 = v1;  // Global at 0x00760604                   // 0x006ed8b0: sh $v1, 0x604($at)
    v1 = *(int16_t*)((a0) + 0x12);                              // 0x006ed8b4: lh $v1, 0x12($a0)
    at = 0x76 << 16;                                            // 0x006ed8b8: lui $at, 0x76
    g_00760606 = v1;  // Global at 0x00760606                   // 0x006ed8bc: sh $v1, 0x606($at)
    v1 = *(uint8_t*)((a0) + 0xc43);                             // 0x006ed8c0: lbu $v1, 0xc43($a0)
    at = 0x76 << 16;                                            // 0x006ed8c4: lui $at, 0x76
    return;                                                     // 0x006ed8c8: jr $ra
    g_00760608 = v1;  // Global at 0x00760608                   // 0x006ed8cc: sb $v1, 0x608($at)
}