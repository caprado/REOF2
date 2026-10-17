void func_005aa950() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005aa950: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x005aa954: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005aa958: sd $ra, 0($sp)
    v1 = 6;                                                     // 0x005aa95c: addiu $v1, $zero, 6
    *(uint64_t*)((sp) + 0x18) = a0;                             // 0x005aa960: sd $a0, 0x18($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005aa964: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5aa9c0;                          // 0x005aa968: beq $a0, $v1, 0x5aa9c0
    at = 0x63 << 16;                                            // 0x005aa96c: lui $at, 0x63
    v1 = 0x12;                                                  // 0x005aa970: addiu $v1, $zero, 0x12
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005aa974: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x5aa9c0;                          // 0x005aa978: bne $a0, $v1, 0x5aa9c0
    /* nop */                                                   // 0x005aa97c: nop 
    v0 = *(int8_t*)((sp) + 0x18);                               // 0x005aa980: lb $v0, 0x18($sp)
    at = 0x63 << 16;                                            // 0x005aa984: lui $at, 0x63
    if (v0 != 0) goto label_0x5aa9a0;                           // 0x005aa988: bnez $v0, 0x5aa9a0
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005aa98c: sb $zero, -0x1de5($at)
    func_005a5860();  // 5a5860                                 // 0x005aa990: jal 0x5a5860
    /* nop */                                                   // 0x005aa994: nop 
    goto label_0x5aa9c4;                                        // 0x005aa998: b 0x5aa9c4
    ra = *(int64_t*)(sp);                                       // 0x005aa99c: ld $ra, 0($sp)
label_0x5aa9a0:
    at = 0x63 << 16;                                            // 0x005aa9a0: lui $at, 0x63
    a0 = 0x4c;                                                  // 0x005aa9a4: addiu $a0, $zero, 0x4c
    g_0062ddff = 0;  // Global at 0x0062ddff                    // 0x005aa9a8: sb $zero, -0x2201($at)
    at = 0x63 << 16;                                            // 0x005aa9ac: lui $at, 0x63
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x005aa9b0: sb $zero, -0x2200($at)
    at = 0x63 << 16;                                            // 0x005aa9b4: lui $at, 0x63
    func_00550570();  // 550570                                 // 0x005aa9b8: jal 0x550570
    g_0062de01 = 0;  // Global at 0x0062de01                    // 0x005aa9bc: sb $zero, -0x21ff($at)
label_0x5aa9c0:
    ra = *(int64_t*)(sp);                                       // 0x005aa9c0: ld $ra, 0($sp)
label_0x5aa9c4:
    return;                                                     // 0x005aa9c4: jr $ra
    sp = sp + 0x20;                                             // 0x005aa9c8: addiu $sp, $sp, 0x20
}