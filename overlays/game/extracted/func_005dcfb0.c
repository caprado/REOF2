void func_005dcfb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x005dcfb0: lbu $v0, 0xa($a0)
    if (v0 != 0) goto label_0x5dcfe0;                           // 0x005dcfb4: bnez $v0, 0x5dcfe0
    v1 = 1;                                                     // 0x005dcfb8: addiu $v1, $zero, 1
    v0 = 0xff;                                                  // 0x005dcfbc: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005dcfc0: sb $v1, 1($a0)
    at = 0x25 << 16;                                            // 0x005dcfc4: lui $at, 0x25
    *(uint8_t*)((a0) + 0xce6) = v0;                             // 0x005dcfc8: sb $v0, 0xce6($a0)
    *(uint8_t*)((a0) + 0xce5) = v0;                             // 0x005dcfcc: sb $v0, 0xce5($a0)
    *(uint8_t*)((a0) + 0xce4) = v0;                             // 0x005dcfd0: sb $v0, 0xce4($a0)
    *(uint8_t*)((a0) + 0xce7) = v0;                             // 0x005dcfd4: sb $v0, 0xce7($a0)
    v0 = g_00249cb0;  // Global at 0x00249cb0                   // 0x005dcfd8: lw $v0, -0x6350($at)
    *(uint32_t*)((a0) + 0x1a8) = v0;                            // 0x005dcfdc: sw $v0, 0x1a8($a0)
label_0x5dcfe0:
    v0 = *(int16_t*)((a0) + 0x540);                             // 0x005dcfe0: lh $v0, 0x540($a0)
    if (v0 > 0) goto label_0x5dcff0;                            // 0x005dcfe4: bgtz $v0, 0x5dcff0
    v0 = 0xff;                                                  // 0x005dcfe8: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x005dcfec: sb $v0, 0x32($a0)
label_0x5dcff0:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005dcff0: lbu $v1, 9($a0)
    v0 = 0x72 << 16;                                            // 0x005dcff4: lui $v0, 0x72
    v0 = 0x0071c5f0;  // v0 + -0x3a10                           // 0x005dcff8: addiu $v0, $v0, -0x3a10
    v1 = v1 << 2;                                               // 0x005dcffc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005dd000: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005dd004: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005dd008: jr $v0
}