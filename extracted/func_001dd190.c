void func_001dd190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0x33 << 16;                                            // 0x001dd190: lui $a1, 0x33
    v0 = g_0032fec0;  // Global at 0x0032fec0                   // 0x001dd194: lw $v0, -0x140($a1)
    if (v0 <= 0) goto label_0x1dd204;                           // 0x001dd198: blez $v0, 0x1dd204
    a0 = 0;                                                     // 0x001dd19c: move $a0, $zero
    v0 = 0x0032fec0;  // a1 + -0x140                            // 0x001dd1a0: addiu $v0, $a1, -0x140
    v1 = g_0032fec4;  // Global at 0x0032fec4                   // 0x001dd1a4: lw $v1, 4($v0)
    v1 = v1 + 0x10;                                             // 0x001dd1a8: addiu $v1, $v1, 0x10
    /* nop */                                                   // 0x001dd1ac: nop 
label_0x1dd1b0:
    v0 = *(int32_t*)((v1) + 8);                                 // 0x001dd1b0: lw $v0, 8($v1)
    if (v0 <= 0) goto label_0x1dd1f4;                           // 0x001dd1b4: blez $v0, 0x1dd1f4
    v0 = *(int32_t*)((a1) + -0x140);                            // 0x001dd1b8: lw $v0, -0x140($a1)
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x001dd1bc: lw $v0, 0xc($v1)
    if (v0 <= 0) goto label_0x1dd1f4;                           // 0x001dd1c0: blez $v0, 0x1dd1f4
    v0 = *(int32_t*)((a1) + -0x140);                            // 0x001dd1c4: lw $v0, -0x140($a1)
    v0 = *(int32_t*)(v1);                                       // 0x001dd1c8: lw $v0, 0($v1)
    if (v0 == 0) { v0 = *(int32_t*)((a1) + -0x140); goto label_0x1dd1f4; }  // 0x001dd1cc: beqzl $v0, 0x1dd1f4
    /* (delay slot executed only when the branch above is taken) */  // 0x001dd1d0: lw $v0, -0x140($a1)
    if (v0 < 0) goto label_0x1dd1f0;                            // 0x001dd1d4: bltz $v0, 0x1dd1f0
    v0 = (v0 < 3) ? 1 : 0;                                      // 0x001dd1d8: slti $v0, $v0, 3
    if (v0 == 0) goto label_0x1dd1f4;                           // 0x001dd1dc: beqz $v0, 0x1dd1f4
    v0 = *(int32_t*)((a1) + -0x140);                            // 0x001dd1e0: lw $v0, -0x140($a1)
    v0 = *(int32_t*)((v1) + 4);                                 // 0x001dd1e4: lw $v0, 4($v1)
    v0 = v0 + 1;                                                // 0x001dd1e8: addiu $v0, $v0, 1
    *(uint32_t*)((v1) + 4) = v0;                                // 0x001dd1ec: sw $v0, 4($v1)
label_0x1dd1f0:
    v0 = *(int32_t*)((a1) + -0x140);                            // 0x001dd1f0: lw $v0, -0x140($a1)
label_0x1dd1f4:
    a0 = a0 + 1;                                                // 0x001dd1f4: addiu $a0, $a0, 1
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x001dd1f8: slt $v0, $a0, $v0
    if (v0 != 0) goto label_0x1dd1b0;                           // 0x001dd1fc: bnez $v0, 0x1dd1b0
    v1 = v1 + 0x38;                                             // 0x001dd200: addiu $v1, $v1, 0x38
label_0x1dd204:
    /* memory sync */                                           // 0x001dd204: sync 
    /* enable interrupts */                                     // 0x001dd208: ei 
    return;                                                     // 0x001dd20c: jr $ra
    v0 = 0;                                                     // 0x001dd210: move $v0, $zero
}