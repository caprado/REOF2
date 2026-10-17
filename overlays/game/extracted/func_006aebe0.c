void func_006aebe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int16_t*)((a0) + 0x540);                             // 0x006aebe0: lh $v0, 0x540($a0)
    if (v0 > 0) goto label_0x6aebf0;                            // 0x006aebe4: bgtz $v0, 0x6aebf0
    v0 = 0xff;                                                  // 0x006aebe8: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x006aebec: sb $v0, 0x32($a0)
label_0x6aebf0:
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x006aebf0: lbu $v0, 0xa($a0)
    if (v0 != 0) goto label_0x6aec00;                           // 0x006aebf4: bnez $v0, 0x6aec00
    /* nop */                                                   // 0x006aebf8: nop 
    *(uint8_t*)((a0) + 0xbbb) = 0;                              // 0x006aebfc: sb $zero, 0xbbb($a0)
label_0x6aec00:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006aec00: lbu $v1, 9($a0)
    v0 = 0x74 << 16;                                            // 0x006aec04: lui $v0, 0x74
    v0 = 0x0073e0a0;  // v0 + -0x1f60                           // 0x006aec08: addiu $v0, $v0, -0x1f60
    v1 = v1 << 2;                                               // 0x006aec0c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006aec10: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006aec14: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006aec18: jr $v0
}