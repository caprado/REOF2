void func_00678900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00678900: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00678904: sd $ra, 0x10($sp)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00678908: mtc1 $zero, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x0067890c: sq $s0, 0($sp)
    func_0055eb00();  // 55eb00                                 // 0x00678910: jal 0x55eb00
    s0 = a0;                                                    // 0x00678914: move $s0, $a0
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x00678918: lw $v1, 0xcb0($s0)
    v1 = v1 & 0x800;                                            // 0x0067891c: andi $v1, $v1, 0x800
    if (v1 == 0) goto label_0x678984;                           // 0x00678920: beqz $v1, 0x678984
    /* nop */                                                   // 0x00678924: nop 
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x00678928: lw $v1, 0x24($s0)
    if (v1 == 0) goto label_0x678984;                           // 0x0067892c: beqz $v1, 0x678984
    /* nop */                                                   // 0x00678930: nop 
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x00678934: lwc1 $f1, 0xbec($s0)
    v1 = 0x4316 << 16;                                          // 0x00678938: lui $v1, 0x4316
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0067893c: mtc1 $v1, $f0
    /* nop */                                                   // 0x00678940: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00678944: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x678984;                         // 0x00678948: bc1f 0x678984
    /* nop */                                                   // 0x0067894c: nop 
    v1 = *(int16_t*)((s0) + 0xbf4);                             // 0x00678950: lh $v1, 0xbf4($s0)
    at = (v1 < 0x1001) ? 1 : 0;                                 // 0x00678954: slti $at, $v1, 0x1001
    if (at == 0) goto label_0x678984;                           // 0x00678958: beqz $at, 0x678984
    /* nop */                                                   // 0x0067895c: nop 
    v1 = (v1 < -0x1000) ? 1 : 0;                                // 0x00678960: slti $v1, $v1, -0x1000
    if (v1 != 0) goto label_0x678984;                           // 0x00678964: bnez $v1, 0x678984
    a0 = s0;                                                    // 0x00678968: move $a0, $s0
    a1 = 2;                                                     // 0x0067896c: addiu $a1, $zero, 2
    func_00685980();  // 685980                                 // 0x00678970: jal 0x685980
    a2 = 5;                                                     // 0x00678974: addiu $a2, $zero, 5
    a0 = s0;                                                    // 0x00678978: move $a0, $s0
    func_00687ca0();  // 687ca0                                 // 0x0067897c: jal 0x687ca0
    a1 = 0;                                                     // 0x00678980: move $a1, $zero
label_0x678984:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00678984: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00678988: lq $s0, 0($sp)
    return;                                                     // 0x0067898c: jr $ra
    sp = sp + 0x20;                                             // 0x00678990: addiu $sp, $sp, 0x20
}