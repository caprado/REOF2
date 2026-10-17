void func_00568e70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x00568e70: lbu $v0, 0xa($a0)
    if (v0 == 0) goto label_0x568e84;                           // 0x00568e74: beqz $v0, 0x568e84
    /* nop */                                                   // 0x00568e78: nop 
    goto label_0x568ee4;                                        // 0x00568e7c: b 0x568ee4
    v0 = 0;                                                     // 0x00568e80: move $v0, $zero
label_0x568e84:
    a2 = *(int32_t*)((a0) + 0xbbc);                             // 0x00568e84: lw $a2, 0xbbc($a0)
    v0 = 0xff7f << 16;                                          // 0x00568e88: lui $v0, 0xff7f
    a1 = 0xff7fffff;  // v0 | 0xffff                            // 0x00568e8c: ori $a1, $v0, 0xffff
    v1 = 0x73 << 16;                                            // 0x00568e90: lui $v1, 0x73
    v1 = 0x00729020;  // v1 + -0x6fe0                           // 0x00568e94: addiu $v1, $v1, -0x6fe0
    v0 = 1;                                                     // 0x00568e98: addiu $v0, $zero, 1
    a1 = a2 & a1;                                               // 0x00568e9c: and $a1, $a2, $a1
    *(uint32_t*)((a0) + 0xbbc) = a1;                            // 0x00568ea0: sw $a1, 0xbbc($a0)
    a1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x00568ea4: lbu $a1, 0xbb0($a0)
    v1 = v1 + a1;                                               // 0x00568ea8: addu $v1, $v1, $a1
    v1 = *(int8_t*)(v1);                                        // 0x00568eac: lb $v1, 0($v1)
    *(uint8_t*)((a0) + 0xce5) = v1;                             // 0x00568eb0: sb $v1, 0xce5($a0)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x00568eb4: lh $v1, 0x540($a0)
    if (v1 != v0) goto label_0x568ed0;                          // 0x00568eb8: bne $v1, $v0, 0x568ed0
    /* nop */                                                   // 0x00568ebc: nop 
    v0 = *(int32_t*)((a0) + 0xbbc);                             // 0x00568ec0: lw $v0, 0xbbc($a0)
    v0 = v0 | 0x200;                                            // 0x00568ec4: ori $v0, $v0, 0x200
    goto label_0x568ee0;                                        // 0x00568ec8: b 0x568ee0
    *(uint32_t*)((a0) + 0xbbc) = v0;                            // 0x00568ecc: sw $v0, 0xbbc($a0)
label_0x568ed0:
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x00568ed0: lw $v1, 0xbbc($a0)
    v0 = -0x201;                                                // 0x00568ed4: addiu $v0, $zero, -0x201
    v0 = v1 & v0;                                               // 0x00568ed8: and $v0, $v1, $v0
    *(uint32_t*)((a0) + 0xbbc) = v0;                            // 0x00568edc: sw $v0, 0xbbc($a0)
label_0x568ee0:
    v0 = 0;                                                     // 0x00568ee0: move $v0, $zero
label_0x568ee4:
    return;                                                     // 0x00568ee4: jr $ra
}