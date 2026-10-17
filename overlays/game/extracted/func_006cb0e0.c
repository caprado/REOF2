void func_006cb0e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0xff;                                                  // 0x006cb0e0: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x006cb0e4: sb $v0, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006cb0e8: lw $v1, 0xcb0($a0)
    v0 = 0x0024a278;  // gp-0x6e78                              // 0x006cb0ec: addiu $v0, $gp, -0x6e78
    v1 = v1 | 0x209;                                            // 0x006cb0f0: ori $v1, $v1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x006cb0f4: sw $v1, 0xcb0($a0)
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x006cb0f8: sb $zero, 1($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006cb0fc: lbu $v1, 0xa($a0)
    v1 = v1 << 2;                                               // 0x006cb100: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006cb104: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006cb108: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006cb10c: jr $v0
    /* nop */                                                   // 0x006cb110: nop 
    /* nop */                                                   // 0x006cb114: nop 
    /* nop */                                                   // 0x006cb118: nop 
    /* nop */                                                   // 0x006cb11c: nop 
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006cb120: lbu $v1, 0xa($a0)
    v1 = v1 + 1;                                                // 0x006cb124: addiu $v1, $v1, 1
    return;                                                     // 0x006cb128: jr $ra
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x006cb12c: sb $v1, 0xa($a0)
}