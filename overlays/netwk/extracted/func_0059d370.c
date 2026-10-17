void func_0059d370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a0 & 0xffff;                                           // 0x0059d370: andi $a1, $a0, 0xffff
    sp = sp + -0x10;                                            // 0x0059d374: addiu $sp, $sp, -0x10
    at = (a1 < 0x21) ? 1 : 0;                                   // 0x0059d378: slti $at, $a1, 0x21
    if (at != 0) goto label_0x59d398;                           // 0x0059d37c: bnez $at, 0x59d398
    *(uint64_t*)(sp) = ra;                                      // 0x0059d380: sd $ra, 0($sp)
    at = (a1 < 0x7f) ? 1 : 0;                                   // 0x0059d384: slti $at, $a1, 0x7f
    if (at == 0) goto label_0x59d39c;                           // 0x0059d388: beqz $at, 0x59d39c
    v1 = a1 & 0xff00;                                           // 0x0059d38c: andi $v1, $a1, 0xff00
    goto label_0x59d3ec;                                        // 0x0059d390: b 0x59d3ec
    v0 = 0;                                                     // 0x0059d394: move $v0, $zero
label_0x59d398:
    v1 = a1 & 0xff00;                                           // 0x0059d398: andi $v1, $a1, 0xff00
label_0x59d39c:
    v0 = 0x2500;                                                // 0x0059d39c: addiu $v0, $zero, 0x2500
    if (v1 == v0) goto label_0x59d3dc;                          // 0x0059d3a0: beq $v1, $v0, 0x59d3dc
    v0 = 0;                                                     // 0x0059d3a4: move $v0, $zero
    v0 = 0x2400;                                                // 0x0059d3a8: addiu $v0, $zero, 0x2400
    if (v1 == v0) goto label_0x59d3d0;                          // 0x0059d3ac: beq $v1, $v0, 0x59d3d0
    v0 = a1 & 0x7f;                                             // 0x0059d3b0: andi $v0, $a1, 0x7f
    v0 = 0x2300;                                                // 0x0059d3b4: addiu $v0, $zero, 0x2300
    if (v1 == v0) goto label_0x59d3c8;                          // 0x0059d3b8: beq $v1, $v0, 0x59d3c8
    v0 = a1 & 0x7f;                                             // 0x0059d3bc: andi $v0, $a1, 0x7f
    goto label_0x59d3e4;                                        // 0x0059d3c0: b 0x59d3e4
    /* nop */                                                   // 0x0059d3c4: nop 
label_0x59d3c8:
    goto label_0x59d3f0;                                        // 0x0059d3c8: b 0x59d3f0
    ra = *(int64_t*)(sp);                                       // 0x0059d3cc: ld $ra, 0($sp)
label_0x59d3d0:
    v0 = v0 | 0x80;                                             // 0x0059d3d0: ori $v0, $v0, 0x80
    goto label_0x59d3ec;                                        // 0x0059d3d4: b 0x59d3ec
    v0 = v0 & 0xff;                                             // 0x0059d3d8: andi $v0, $v0, 0xff
label_0x59d3dc:
    goto label_0x59d3ec;                                        // 0x0059d3dc: b 0x59d3ec
    /* nop */                                                   // 0x0059d3e0: nop 
label_0x59d3e4:
    func_00596510();  // 596510                                 // 0x0059d3e4: jal 0x596510
    /* nop */                                                   // 0x0059d3e8: nop 
label_0x59d3ec:
    ra = *(int64_t*)(sp);                                       // 0x0059d3ec: ld $ra, 0($sp)
label_0x59d3f0:
    return;                                                     // 0x0059d3f0: jr $ra
    sp = sp + 0x10;                                             // 0x0059d3f4: addiu $sp, $sp, 0x10
}