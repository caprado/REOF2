void func_0011f438() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 >= 0) { v0 = 0x1f << 16; goto label_0x11f45c; }      // 0x0011f438: bgezl $a0, 0x11f45c
    /* (delay slot executed only when the branch above is taken) */  // 0x0011f43c: lui $v0, 0x1f
    v0 = 0x7fff << 16;                                          // 0x0011f440: lui $v0, 0x7fff
    v1 = 0x25 << 16;                                            // 0x0011f444: lui $v1, 0x25
    v0 = 0x7fffffff;  // v0 | 0xffff                            // 0x0011f448: ori $v0, $v0, 0xffff
    a1 = 0x00253488;  // v1 + 0x3488                            // 0x0011f44c: addiu $a1, $v1, 0x3488
    a0 = a0 & v0;                                               // 0x0011f450: and $a0, $a0, $v0
    goto label_0x11f468;                                        // 0x0011f454: b 0x11f468
    v0 = 0x20;                                                  // 0x0011f458: addiu $v0, $zero, 0x20
label_0x11f45c:
    v1 = 0x1f << 16;                                            // 0x0011f45c: lui $v1, 0x1f
    a1 = g_001f1a08;  // Global at 0x001f1a08                   // 0x0011f460: lw $a1, 0x1a08($v0)
    v0 = g_001f1a0c;  // Global at 0x001f1a0c                   // 0x0011f464: lw $v0, 0x1a0c($v1)
label_0x11f468:
    v0 = ((unsigned)a0 < (unsigned)v0) ? 1 : 0;                 // 0x0011f468: sltu $v0, $a0, $v0
    if (v0 != 0) goto label_0x11f47c;                           // 0x0011f46c: bnez $v0, 0x11f47c
    v1 = a0 << 4;                                               // 0x0011f470: sll $v1, $a0, 4
    return;                                                     // 0x0011f474: jr $ra
    v0 = -0x69;                                                 // 0x0011f478: addiu $v0, $zero, -0x69
label_0x11f47c:
    v0 = 0;                                                     // 0x0011f47c: move $v0, $zero
    v1 = v1 + a1;                                               // 0x0011f480: addu $v1, $v1, $a1
    return;                                                     // 0x0011f484: jr $ra
    *(uint32_t*)(v1) = 0;                                       // 0x0011f488: sw $zero, 0($v1)
}