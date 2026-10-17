void func_007e0fc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007e0fc0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x007e0fc4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007e0fc8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e0fcc: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x007e0fd0: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0x1024);                            // 0x007e0fd4: lbu $a0, 0x1024($a0)
    if (a0 == v1) goto label_0x7e1000;                          // 0x007e0fd8: beq $a0, $v1, 0x7e1000
    /* nop */                                                   // 0x007e0fdc: nop 
    if (a0 == 0) goto label_0x7e0ff0;                           // 0x007e0fe0: beqz $a0, 0x7e0ff0
    v1 = a0 + 1;                                                // 0x007e0fe4: addiu $v1, $a0, 1
    goto label_0x7e1088;                                        // 0x007e0fe8: b 0x7e1088
    v1 = 0xff;                                                  // 0x007e0fec: addiu $v1, $zero, 0xff
label_0x7e0ff0:
    *(uint8_t*)((s0) + 0x1024) = v1;                            // 0x007e0ff0: sb $v1, 0x1024($s0)
    *(uint8_t*)((s0) + 0x1025) = 0;                             // 0x007e0ff4: sb $zero, 0x1025($s0)
    *(uint8_t*)((s0) + 0x1026) = 0;                             // 0x007e0ff8: sb $zero, 0x1026($s0)
    *(uint8_t*)((s0) + 0x1027) = 0;                             // 0x007e0ffc: sb $zero, 0x1027($s0)
label_0x7e1000:
    v1 = *(uint8_t*)((s0) + 0x1057);                            // 0x007e1000: lbu $v1, 0x1057($s0)
    at = ((unsigned)v1 < (unsigned)7) ? 1 : 0;                  // 0x007e1004: sltiu $at, $v1, 7
    if (at == 0) goto label_0x7e107c;                           // 0x007e1008: beqz $at, 0x7e107c
    a0 = 0x7f << 16;                                            // 0x007e100c: lui $a0, 0x7f
    v1 = v1 << 2;                                               // 0x007e1010: sll $v1, $v1, 2
    a0 = 0x007f2af0;  // a0 + 0x2af0                            // 0x007e1014: addiu $a0, $a0, 0x2af0
    v1 = v1 + a0;                                               // 0x007e1018: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x007e101c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x007e1020: jr $v1
    /* nop */                                                   // 0x007e1024: nop 
label_0x7e1028:
    a1 = *(uint8_t*)((s0) + 0x105b);                            // 0x007e1028: lbu $a1, 0x105b($s0)
    func_007e21c0();  // 7e21c0                                 // 0x007e102c: jal 0x7e21c0
    a0 = s0;                                                    // 0x007e1030: move $a0, $s0
    if (v0 == 0) goto label_0x7e108c;                           // 0x007e1034: beqz $v0, 0x7e108c
    v1 = 0xff;                                                  // 0x007e1038: addiu $v1, $zero, 0xff
    goto label_0x7e108c;                                        // 0x007e103c: b 0x7e108c
    *(uint8_t*)((s0) + 0x1024) = v1;                            // 0x007e1040: sb $v1, 0x1024($s0)
label_0x7e1044:
    a1 = *(uint8_t*)((s0) + 0x105b);                            // 0x007e1044: lbu $a1, 0x105b($s0)
    func_007e21e0();  // 7e21e0                                 // 0x007e1048: jal 0x7e21e0
    a0 = s0;                                                    // 0x007e104c: move $a0, $s0
    if (v0 == 0) goto label_0x7e108c;                           // 0x007e1050: beqz $v0, 0x7e108c
    v1 = 0xff;                                                  // 0x007e1054: addiu $v1, $zero, 0xff
    goto label_0x7e108c;                                        // 0x007e1058: b 0x7e108c
    *(uint8_t*)((s0) + 0x1024) = v1;                            // 0x007e105c: sb $v1, 0x1024($s0)
label_0x7e1060:
    a1 = *(uint8_t*)((s0) + 0x105b);                            // 0x007e1060: lbu $a1, 0x105b($s0)
    func_007e2200();  // 7e2200                                 // 0x007e1064: jal 0x7e2200
    a0 = s0;                                                    // 0x007e1068: move $a0, $s0
    if (v0 == 0) goto label_0x7e108c;                           // 0x007e106c: beqz $v0, 0x7e108c
    v1 = 0xff;                                                  // 0x007e1070: addiu $v1, $zero, 0xff
    goto label_0x7e108c;                                        // 0x007e1074: b 0x7e108c
    *(uint8_t*)((s0) + 0x1024) = v1;                            // 0x007e1078: sb $v1, 0x1024($s0)
label_0x7e107c:
    v1 = 0xff;                                                  // 0x007e107c: addiu $v1, $zero, 0xff
    goto label_0x7e108c;                                        // 0x007e1080: b 0x7e108c
    *(uint8_t*)((s0) + 0x1024) = v1;                            // 0x007e1084: sb $v1, 0x1024($s0)
label_0x7e1088:
    *(uint8_t*)((s0) + 0x1024) = v1;                            // 0x007e1088: sb $v1, 0x1024($s0)
label_0x7e108c:
    a0 = *(uint8_t*)((s0) + 0x1024);                            // 0x007e108c: lbu $a0, 0x1024($s0)
    v1 = 0xff;                                                  // 0x007e1090: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x7e10bc;                          // 0x007e1094: bne $a0, $v1, 0x7e10bc
    /* nop */                                                   // 0x007e1098: nop 
    v0 = *(int32_t*)((s0) + 0x1064);                            // 0x007e109c: lw $v0, 0x1064($s0)
    a0 = s0;                                                    // 0x007e10a0: move $a0, $s0
    a1 = 0;                                                     // 0x007e10a4: move $a1, $zero
    v0 = v0 | 4;                                                // 0x007e10a8: ori $v0, $v0, 4
    *(uint32_t*)((s0) + 0x1064) = v0;                           // 0x007e10ac: sw $v0, 0x1064($s0)
    func_007da650();  // 7da650                                 // 0x007e10b0: jal 0x7da650
    *(uint8_t*)((s0) + 0x1057) = 0;                             // 0x007e10b4: sb $zero, 0x1057($s0)
    *(uint8_t*)((s0) + 0x1024) = 0;                             // 0x007e10b8: sb $zero, 0x1024($s0)
label_0x7e10bc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007e10bc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e10c0: lq $s0, 0($sp)
    return;                                                     // 0x007e10c4: jr $ra
    sp = sp + 0x20;                                             // 0x007e10c8: addiu $sp, $sp, 0x20
}