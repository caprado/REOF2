void func_00561d50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x00561d50: lbu $v0, 0xa($a0)
    if (v0 != 0) goto label_0x561d74;                           // 0x00561d54: bnez $v0, 0x561d74
    v1 = 1;                                                     // 0x00561d58: addiu $v1, $zero, 1
    v0 = 0xff;                                                  // 0x00561d5c: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x00561d60: sb $v1, 1($a0)
    *(uint8_t*)((a0) + 0xce6) = v0;                             // 0x00561d64: sb $v0, 0xce6($a0)
    *(uint8_t*)((a0) + 0xce5) = v0;                             // 0x00561d68: sb $v0, 0xce5($a0)
    *(uint8_t*)((a0) + 0xce4) = v0;                             // 0x00561d6c: sb $v0, 0xce4($a0)
    *(uint8_t*)((a0) + 0xce7) = v0;                             // 0x00561d70: sb $v0, 0xce7($a0)
label_0x561d74:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00561d74: lbu $v1, 9($a0)
    v0 = 0x00249724;  // gp-0x79cc                              // 0x00561d78: addiu $v0, $gp, -0x79cc
    v1 = v1 << 2;                                               // 0x00561d7c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00561d80: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00561d84: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00561d88: jr $v0
}