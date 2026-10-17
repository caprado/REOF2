void func_00569010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00569010: addiu $sp, $sp, -0x20
    v0 = 4;                                                     // 0x00569014: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00569018: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056901c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00569020: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x5690c4;                          // 0x00569024: beq $v1, $v0, 0x5690c4
    s0 = a0;                                                    // 0x00569028: move $s0, $a0
    v0 = 3;                                                     // 0x0056902c: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5690b4;                          // 0x00569030: beq $v1, $v0, 0x5690b4
    a0 = s0;                                                    // 0x00569034: move $a0, $s0
    v0 = 2;                                                     // 0x00569038: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5690b4;                          // 0x0056903c: beq $v1, $v0, 0x5690b4
    /* nop */                                                   // 0x00569040: nop 
    if (v1 == 0) goto label_0x569054;                           // 0x00569044: beqz $v1, 0x569054
    /* nop */                                                   // 0x00569048: nop 
    goto label_0x569118;                                        // 0x0056904c: b 0x569118
    v0 = 0;                                                     // 0x00569050: move $v0, $zero
label_0x569054:
    a1 = *(int32_t*)((s0) + 0xbbc);                             // 0x00569054: lw $a1, 0xbbc($s0)
    v0 = 0xff7f << 16;                                          // 0x00569058: lui $v0, 0xff7f
    a0 = 0xff7fffff;  // v0 | 0xffff                            // 0x0056905c: ori $a0, $v0, 0xffff
    v1 = 0x73 << 16;                                            // 0x00569060: lui $v1, 0x73
    v1 = 0x00729030;  // v1 + -0x6fd0                           // 0x00569064: addiu $v1, $v1, -0x6fd0
    v0 = 1;                                                     // 0x00569068: addiu $v0, $zero, 1
    a0 = a1 & a0;                                               // 0x0056906c: and $a0, $a1, $a0
    *(uint32_t*)((s0) + 0xbbc) = a0;                            // 0x00569070: sw $a0, 0xbbc($s0)
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00569074: lbu $a0, 0xbb0($s0)
    v1 = v1 + a0;                                               // 0x00569078: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x0056907c: lb $v1, 0($v1)
    *(uint8_t*)((s0) + 0xce5) = v1;                             // 0x00569080: sb $v1, 0xce5($s0)
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x00569084: lh $v1, 0x540($s0)
    if (v1 != v0) goto label_0x5690a0;                          // 0x00569088: bne $v1, $v0, 0x5690a0
    /* nop */                                                   // 0x0056908c: nop 
    v0 = *(int32_t*)((s0) + 0xbbc);                             // 0x00569090: lw $v0, 0xbbc($s0)
    v0 = v0 | 0x200;                                            // 0x00569094: ori $v0, $v0, 0x200
    goto label_0x569114;                                        // 0x00569098: b 0x569114
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x0056909c: sw $v0, 0xbbc($s0)
label_0x5690a0:
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x005690a0: lw $v1, 0xbbc($s0)
    v0 = -0x201;                                                // 0x005690a4: addiu $v0, $zero, -0x201
    v0 = v1 & v0;                                               // 0x005690a8: and $v0, $v1, $v0
    goto label_0x569114;                                        // 0x005690ac: b 0x569114
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x005690b0: sw $v0, 0xbbc($s0)
label_0x5690b4:
    func_00636960();  // 636960                                 // 0x005690b4: jal 0x636960
    /* nop */                                                   // 0x005690b8: nop 
    goto label_0x569114;                                        // 0x005690bc: b 0x569114
    /* nop */                                                   // 0x005690c0: nop 
label_0x5690c4:
    v0 = *(int32_t*)((s0) + 0xbbc);                             // 0x005690c4: lw $v0, 0xbbc($s0)
    v0 = v0 & 0x200;                                            // 0x005690c8: andi $v0, $v0, 0x200
    if (v0 != 0) goto label_0x569114;                           // 0x005690cc: bnez $v0, 0x569114
    /* nop */                                                   // 0x005690d0: nop 
    func_00636960();  // 636960                                 // 0x005690d4: jal 0x636960
    /* nop */                                                   // 0x005690d8: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x005690dc: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005690e0: dsra32 $v0, $v0, 0x18
    if (v0 > 0) goto label_0x569114;                            // 0x005690e4: bgtz $v0, 0x569114
    /* nop */                                                   // 0x005690e8: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x005690ec: lh $v0, 0x540($s0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x005690f0: slti $at, $v0, 2
    if (at != 0) goto label_0x569114;                           // 0x005690f4: bnez $at, 0x569114
    v0 = 5;                                                     // 0x005690f8: addiu $v0, $zero, 5
    a0 = s0;                                                    // 0x005690fc: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00569100: sb $v0, 0xa($s0)
    func_0065d140();  // 65d140                                 // 0x00569104: jal 0x65d140
    a1 = 1;                                                     // 0x00569108: addiu $a1, $zero, 1
    goto label_0x569118;                                        // 0x0056910c: b 0x569118
    v0 = 1;                                                     // 0x00569110: addiu $v0, $zero, 1
label_0x569114:
    v0 = 0;                                                     // 0x00569114: move $v0, $zero
label_0x569118:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00569118: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056911c: lq $s0, 0($sp)
    return;                                                     // 0x00569120: jr $ra
    sp = sp + 0x20;                                             // 0x00569124: addiu $sp, $sp, 0x20
}