void func_00145080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x00145080: addiu $sp, $sp, -0xc0
    v0 = 0x1000 << 16;                                          // 0x00145084: lui $v0, 0x1000
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x00145088: sd $ra, 0xb0($sp)
    v0 = 0x10002000;  // v0 | 0x2000                            // 0x0014508c: ori $v0, $v0, 0x2000
    *(uint64_t*)((sp) + 0xa0) = fp;                             // 0x00145090: sd $fp, 0xa0($sp)
    a1 = a0;                                                    // 0x00145094: move $a1, $a0
    *(uint64_t*)((sp) + 0x90) = s7;                             // 0x00145098: sd $s7, 0x90($sp)
    a0 = 0;                                                     // 0x0014509c: move $a0, $zero
    *(uint64_t*)((sp) + 0x80) = s6;                             // 0x001450a0: sd $s6, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s5;                             // 0x001450a4: sd $s5, 0x70($sp)
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x001450a8: sd $s3, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x001450ac: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x001450b0: sd $s1, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x001450b4: sd $s0, 0x20($sp)
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x001450b8: sd $s4, 0x60($sp)
    s4 = g_10002000;  // Global at 0x10002000                   // 0x001450bc: ld $s4, 0($v0)
    if (s4 >= 0) goto label_0x1451d4;                           // 0x001450c0: bgez $s4, 0x1451d4
    v0 = s4;                                                    // 0x001450c4: move $v0, $s4
    v0 = 0x1000 << 16;                                          // 0x001450c8: lui $v0, 0x1000
    v0 = 0x10002010;  // v0 | 0x2010                            // 0x001450cc: ori $v0, $v0, 0x2010
    v1 = g_10002010;  // Global at 0x10002010                   // 0x001450d0: lw $v1, 0($v0)
    v1 = v1 & 0x4000;                                           // 0x001450d4: andi $v1, $v1, 0x4000
    if (v1 != 0) goto label_0x1451d4;                           // 0x001450d8: bnez $v1, 0x1451d4
    v0 = s4;                                                    // 0x001450dc: move $v0, $s4
    v0 = 0x1000 << 16;                                          // 0x001450e0: lui $v0, 0x1000
    s3 = 0x1000 << 16;                                          // 0x001450e4: lui $s3, 0x1000
    *(uint32_t*)(sp) = v0;                                      // 0x001450e8: sw $v0, 0($sp)
    s1 = 0x1000 << 16;                                          // 0x001450ec: lui $s1, 0x1000
    v0 = 0x1000b420;  // v0 | 0xb420                            // 0x001450f0: ori $v0, $v0, 0xb420
    s5 = 0x1000 << 16;                                          // 0x001450f4: lui $s5, 0x1000
    s6 = 0x1000 << 16;                                          // 0x001450f8: lui $s6, 0x1000
    s7 = 0xfffe << 16;                                          // 0x001450fc: lui $s7, 0xfffe
    fp = 0x1000 << 16;                                          // 0x00145100: lui $fp, 0x1000
    s2 = 0x1000 << 16;                                          // 0x00145104: lui $s2, 0x1000
    s0 = 0x1000 << 16;                                          // 0x00145108: lui $s0, 0x1000
    *(uint32_t*)(sp) = v0;                                      // 0x0014510c: sw $v0, 0($sp)
    s3 = 0x1000f590;  // s3 | 0xf590                            // 0x00145110: ori $s3, $s3, 0xf590
    s1 = 0x1000f520;  // s1 | 0xf520                            // 0x00145114: ori $s1, $s1, 0xf520
    s5 = 0x1000b400;  // s5 | 0xb400                            // 0x00145118: ori $s5, $s5, 0xb400
    s6 = 0x1000b000;  // s6 | 0xb000                            // 0x0014511c: ori $s6, $s6, 0xb000
    s7 = 0xfffeffff;  // s7 | 0xffff                            // 0x00145120: ori $s7, $s7, 0xffff
    fp = 0x1000b020;  // fp | 0xb020                            // 0x00145124: ori $fp, $fp, 0xb020
    s2 = 0x10002010;  // s2 | 0x2010                            // 0x00145128: ori $s2, $s2, 0x2010
    s0 = 0x10002000;  // s0 | 0x2000                            // 0x0014512c: ori $s0, $s0, 0x2000
    v0 = *(int32_t*)((a1) + 0x10a0);                            // 0x00145130: lw $v0, 0x10a0($a1)
    /* nop */                                                   // 0x00145134: nop 
label_0x145138:
    if (v0 == 0) goto label_0x145194;                           // 0x00145138: beqz $v0, 0x145194
    v0 = a0;                                                    // 0x0014513c: move $v0, $a0
    func_0011d320();  // 11d320                                 // 0x00145140: jal 0x11d320
    /* nop */                                                   // 0x00145144: nop 
    v1 = *(int32_t*)(s1);                                       // 0x00145148: lw $v1, 0($s1)
    a0 = 1 << 16;                                               // 0x0014514c: lui $a0, 1
    v1 = v1 | a0;                                               // 0x00145150: or $v1, $v1, $a0
    *(uint32_t*)(s3) = v1;                                      // 0x00145154: sw $v1, 0($s3)
    *(uint32_t*)(s5) = 0;                                       // 0x00145158: sw $zero, 0($s5)
    *(uint32_t*)(s6) = 0;                                       // 0x0014515c: sw $zero, 0($s6)
    v1 = *(int32_t*)(s1);                                       // 0x00145160: lw $v1, 0($s1)
    v1 = v1 & s7;                                               // 0x00145164: and $v1, $v1, $s7
    if (v0 == 0) goto label_0x145178;                           // 0x00145168: beqz $v0, 0x145178
    *(uint32_t*)(s3) = v1;                                      // 0x0014516c: sw $v1, 0($s3)
    func_0011d378();  // 11d378                                 // 0x00145170: jal 0x11d378
    /* nop */                                                   // 0x00145174: nop 
label_0x145178:
    *(uint32_t*)(fp) = 0;                                       // 0x00145178: sw $zero, 0($fp)
    a0 = 0x4000 << 16;                                          // 0x0014517c: lui $a0, 0x4000
    v0 = *(int32_t*)(sp);                                       // 0x00145180: lw $v0, 0($sp)
    *(uint32_t*)(v0) = 0;                                       // 0x00145184: sw $zero, 0($v0)
    *(uint32_t*)(s2) = a0;                                      // 0x00145188: sw $a0, 0($s2)
    goto label_0x1451d4;                                        // 0x0014518c: b 0x1451d4
    v0 = s4;                                                    // 0x00145190: move $v0, $s4
label_0x145194:
    v0 = (v0 < 0x1389) ? 1 : 0;                                 // 0x00145194: slti $v0, $v0, 0x1389
    if (v0 != 0) goto label_0x1451b4;                           // 0x00145198: bnez $v0, 0x1451b4
    a0 = a0 + 1;                                                // 0x0014519c: addiu $a0, $a0, 1
    a0 = *(int32_t*)((a1) + 0x870);                             // 0x001451a0: lw $a0, 0x870($a1)
    func_00147ca0();  // 147ca0                                 // 0x001451a4: jal 0x147ca0
    *(vec128_t*)((sp) + 0x10) = a1;                             // 0x001451a8: sq $a1, 0x10($sp)
    a1 = *(vec128_t*)((sp) + 0x10);                             // 0x001451ac: lq $a1, 0x10($sp)
    a0 = 0;                                                     // 0x001451b0: move $a0, $zero
label_0x1451b4:
    s4 = *(int64_t*)(s0);                                       // 0x001451b4: ld $s4, 0($s0)
    if (s4 >= 0) goto label_0x1451d4;                           // 0x001451b8: bgez $s4, 0x1451d4
    v0 = s4;                                                    // 0x001451bc: move $v0, $s4
    v0 = *(int32_t*)(s2);                                       // 0x001451c0: lw $v0, 0($s2)
    v0 = v0 & 0x4000;                                           // 0x001451c4: andi $v0, $v0, 0x4000
    if (v0 == 0) { v0 = *(int32_t*)((a1) + 0x10a0); goto label_0x145138; }  // 0x001451c8: beqzl $v0, 0x145138
    /* (delay slot executed only when the branch above is taken) */  // 0x001451cc: lw $v0, 0x10a0($a1)
    v0 = s4;                                                    // 0x001451d0: move $v0, $s4
label_0x1451d4:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x001451d4: ld $ra, 0xb0($sp)
    fp = *(int64_t*)((sp) + 0xa0);                              // 0x001451d8: ld $fp, 0xa0($sp)
    s7 = *(int64_t*)((sp) + 0x90);                              // 0x001451dc: ld $s7, 0x90($sp)
    s6 = *(int64_t*)((sp) + 0x80);                              // 0x001451e0: ld $s6, 0x80($sp)
    s5 = *(int64_t*)((sp) + 0x70);                              // 0x001451e4: ld $s5, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x001451e8: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x001451ec: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x001451f0: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x001451f4: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x001451f8: ld $s0, 0x20($sp)
    return;                                                     // 0x001451fc: jr $ra
    sp = sp + 0xc0;                                             // 0x00145200: addiu $sp, $sp, 0xc0
}