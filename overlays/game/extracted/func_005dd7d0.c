void func_005dd7d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0xff;                                                  // 0x005dd7d0: addiu $v1, $zero, 0xff
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005dd7d4: sb $v1, 0x32($a0)
    v0 = *(int32_t*)((a0) + 0xcb0);                             // 0x005dd7d8: lw $v0, 0xcb0($a0)
    v0 = v0 | 0x301;                                            // 0x005dd7dc: ori $v0, $v0, 0x301
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x005dd7e0: sw $v0, 0xcb0($a0)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x005dd7e4: lbu $v0, 0xa($a0)
    if (v0 != 0) goto label_0x5dd80c;                           // 0x005dd7e8: bnez $v0, 0x5dd80c
    /* nop */                                                   // 0x005dd7ec: nop 
    *(uint8_t*)((a0) + 0xce6) = v1;                             // 0x005dd7f0: sb $v1, 0xce6($a0)
    at = 0x25 << 16;                                            // 0x005dd7f4: lui $at, 0x25
    *(uint8_t*)((a0) + 0xce5) = v1;                             // 0x005dd7f8: sb $v1, 0xce5($a0)
    *(uint8_t*)((a0) + 0xce4) = v1;                             // 0x005dd7fc: sb $v1, 0xce4($a0)
    *(uint8_t*)((a0) + 0xce7) = v1;                             // 0x005dd800: sb $v1, 0xce7($a0)
    v0 = g_00249cb0;  // Global at 0x00249cb0                   // 0x005dd804: lw $v0, -0x6350($at)
    *(uint32_t*)((a0) + 0x1a8) = v0;                            // 0x005dd808: sw $v0, 0x1a8($a0)
label_0x5dd80c:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005dd80c: lbu $v1, 9($a0)
    v0 = 0x72 << 16;                                            // 0x005dd810: lui $v0, 0x72
    v0 = 0x0071c610;  // v0 + -0x39f0                           // 0x005dd814: addiu $v0, $v0, -0x39f0
    v1 = v1 << 2;                                               // 0x005dd818: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005dd81c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005dd820: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005dd824: jr $v0
}