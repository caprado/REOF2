void func_005af350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005af350: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x005af354: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005af358: sd $ra, 0($sp)
    v1 = 6;                                                     // 0x005af35c: addiu $v1, $zero, 6
    *(uint64_t*)((sp) + 0x18) = a0;                             // 0x005af360: sd $a0, 0x18($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005af364: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5af3cc;                          // 0x005af368: beq $a0, $v1, 0x5af3cc
    at = 0x63 << 16;                                            // 0x005af36c: lui $at, 0x63
    v1 = 0x19;                                                  // 0x005af370: addiu $v1, $zero, 0x19
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005af374: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x5af3cc;                          // 0x005af378: bne $a0, $v1, 0x5af3cc
    /* nop */                                                   // 0x005af37c: nop 
    v0 = *(int8_t*)((sp) + 0x18);                               // 0x005af380: lb $v0, 0x18($sp)
    at = 0x63 << 16;                                            // 0x005af384: lui $at, 0x63
    if (v0 != 0) goto label_0x5af3a4;                           // 0x005af388: bnez $v0, 0x5af3a4
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005af38c: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x005af390: lui $at, 0x63
    func_005a6d70();  // 5a6d70                                 // 0x005af394: jal 0x5a6d70
    a0 = g_0062d880;  // Global at 0x0062d880                   // 0x005af398: lbu $a0, -0x2780($at)
    goto label_0x5af3d0;                                        // 0x005af39c: b 0x5af3d0
    ra = *(int64_t*)(sp);                                       // 0x005af3a0: ld $ra, 0($sp)
label_0x5af3a4:
    at = 0x63 << 16;                                            // 0x005af3a4: lui $at, 0x63
    a0 = 0x4c;                                                  // 0x005af3a8: addiu $a0, $zero, 0x4c
    g_0062ddfe = 0;  // Global at 0x0062ddfe                    // 0x005af3ac: sb $zero, -0x2202($at)
    at = 0x63 << 16;                                            // 0x005af3b0: lui $at, 0x63
    g_0062ddff = 0;  // Global at 0x0062ddff                    // 0x005af3b4: sb $zero, -0x2201($at)
    at = 0x63 << 16;                                            // 0x005af3b8: lui $at, 0x63
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x005af3bc: sb $zero, -0x2200($at)
    at = 0x63 << 16;                                            // 0x005af3c0: lui $at, 0x63
    func_00550570();  // 550570                                 // 0x005af3c4: jal 0x550570
    g_0062de01 = 0;  // Global at 0x0062de01                    // 0x005af3c8: sb $zero, -0x21ff($at)
label_0x5af3cc:
    ra = *(int64_t*)(sp);                                       // 0x005af3cc: ld $ra, 0($sp)
label_0x5af3d0:
    return;                                                     // 0x005af3d0: jr $ra
    sp = sp + 0x20;                                             // 0x005af3d4: addiu $sp, $sp, 0x20
}