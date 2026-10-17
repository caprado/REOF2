void func_006a9c60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006a9c60: lbu $v1, 9($a0)
    v0 = 0x0024a040;  // gp-0x70b0                              // 0x006a9c64: addiu $v0, $gp, -0x70b0
    v1 = v1 << 2;                                               // 0x006a9c68: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a9c6c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006a9c70: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006a9c74: jr $v0
    /* nop */                                                   // 0x006a9c78: nop 
    /* nop */                                                   // 0x006a9c7c: nop 
    v1 = 5;                                                     // 0x006a9c80: addiu $v1, $zero, 5
    t0 = 1;                                                     // 0x006a9c84: addiu $t0, $zero, 1
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006a9c88: sh $v1, 0x546($a0)
    a3 = 0xff;                                                  // 0x006a9c8c: addiu $a3, $zero, 0xff
    *(uint8_t*)((a0) + 0xbbd) = t0;                             // 0x006a9c90: sb $t0, 0xbbd($a0)
    v1 = 0x43c8 << 16;                                          // 0x006a9c94: lui $v1, 0x43c8
    *(uint8_t*)((a0) + 0x32) = a3;                              // 0x006a9c98: sb $a3, 0x32($a0)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006a9c9c: mtc1 $v1, $f1
    a2 = *(int32_t*)((a0) + 0xcb0);                             // 0x006a9ca0: lw $a2, 0xcb0($a0)
    a1 = 3;                                                     // 0x006a9ca4: addiu $a1, $zero, 3
    at = 0x74 << 16;                                            // 0x006a9ca8: lui $at, 0x74
    v1 = 0xd;                                                   // 0x006a9cac: addiu $v1, $zero, 0xd
    a2 = a2 | 0x209;                                            // 0x006a9cb0: ori $a2, $a2, 0x209
    *(uint32_t*)((a0) + 0xcb0) = a2;                            // 0x006a9cb4: sw $a2, 0xcb0($a0)
    *(uint8_t*)((a0) + 1) = t0;                                 // 0x006a9cb8: sb $t0, 1($a0)
    *(uint8_t*)((a0) + 0xbbb) = a1;                             // 0x006a9cbc: sb $a1, 0xbbb($a0)
    *(uint8_t*)((a0) + 0xce5) = a3;                             // 0x006a9cc0: sb $a3, 0xce5($a0)
    *(uint8_t*)((a0) + 0xce6) = a3;                             // 0x006a9cc4: sb $a3, 0xce6($a0)
    *(uint8_t*)((a0) + 0xce4) = a3;                             // 0x006a9cc8: sb $a3, 0xce4($a0)
    *(uint8_t*)((a0) + 0xce7) = a3;                             // 0x006a9ccc: sb $a3, 0xce7($a0)
    FPU_F0 = *(float*)((at) + -0x3344);  // Load float          // 0x006a9cd0: lwc1 $f0, -0x3344($at)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006a9cd4: add.s $f0, $f1, $f0
    *(float*)((a0) + 0x3c) = FPU_F0;  // Store float            // 0x006a9cd8: swc1 $f0, 0x3c($a0)
    *(uint8_t*)((a0) + 8) = t0;                                 // 0x006a9cdc: sb $t0, 8($a0)
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x006a9ce0: sb $v1, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006a9ce4: sb $zero, 0xa($a0)
    return;                                                     // 0x006a9ce8: jr $ra
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006a9cec: sb $zero, 0xb($a0)
}