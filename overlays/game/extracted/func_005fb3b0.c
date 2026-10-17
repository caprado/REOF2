void func_005fb3b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int16_t*)((a0) + 0x540);                             // 0x005fb3b0: lh $v0, 0x540($a0)
    if (v0 > 0) goto label_0x5fb3c0;                            // 0x005fb3b4: bgtz $v0, 0x5fb3c0
    v0 = 0xff;                                                  // 0x005fb3b8: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x005fb3bc: sb $v0, 0x32($a0)
label_0x5fb3c0:
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x005fb3c0: lbu $v0, 0xa($a0)
    if (v0 != 0) goto label_0x5fb3f4;                           // 0x005fb3c4: bnez $v0, 0x5fb3f4
    v1 = 1;                                                     // 0x005fb3c8: addiu $v1, $zero, 1
    v0 = 0xff;                                                  // 0x005fb3cc: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005fb3d0: sb $v1, 1($a0)
    *(uint8_t*)((a0) + 0xbbb) = 0;                              // 0x005fb3d4: sb $zero, 0xbbb($a0)
    *(uint8_t*)((a0) + 0xce6) = v0;                             // 0x005fb3d8: sb $v0, 0xce6($a0)
    *(uint8_t*)((a0) + 0xce5) = v0;                             // 0x005fb3dc: sb $v0, 0xce5($a0)
    *(uint8_t*)((a0) + 0xce4) = v0;                             // 0x005fb3e0: sb $v0, 0xce4($a0)
    *(uint8_t*)((a0) + 0xce7) = v0;                             // 0x005fb3e4: sb $v0, 0xce7($a0)
    v0 = *(uint8_t*)((a0) + 0xbc4);                             // 0x005fb3e8: lbu $v0, 0xbc4($a0)
    v0 = v0 + a0;                                               // 0x005fb3ec: addu $v0, $v0, $a0
    *(uint8_t*)((v0) + 0xf4) = 0;                               // 0x005fb3f0: sb $zero, 0xf4($v0)
label_0x5fb3f4:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005fb3f4: lbu $v1, 9($a0)
    v0 = 0x72 << 16;                                            // 0x005fb3f8: lui $v0, 0x72
    v0 = 0x0071d8f0;  // v0 + -0x2710                           // 0x005fb3fc: addiu $v0, $v0, -0x2710
    v1 = v1 << 2;                                               // 0x005fb400: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005fb404: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005fb408: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005fb40c: jr $v0
}