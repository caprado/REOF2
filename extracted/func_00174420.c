void func_00174420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00174420: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x00174424: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00174428: sd $ra, 8($sp)
    func_00169af0();  // 169af0                                 // 0x0017442c: jal 0x169af0
    s0 = a0;                                                    // 0x00174430: move $s0, $a0
    a1 = 0xff00 << 16;                                          // 0x00174434: lui $a1, 0xff00
    a0 = s0;                                                    // 0x00174438: move $a0, $s0
    a2 = 1;                                                     // 0x0017443c: addiu $a2, $zero, 1
    if (v0 == 0) goto label_0x174460;                           // 0x00174440: beqz $v0, 0x174460
    a1 = 0xff000153;  // a1 | 0x153                             // 0x00174444: ori $a1, $a1, 0x153
    s0 = *(int64_t*)(sp);                                       // 0x00174448: ld $s0, 0($sp)
    a0 = 0;                                                     // 0x0017444c: move $a0, $zero
    ra = *(int64_t*)((sp) + 8);                                 // 0x00174450: ld $ra, 8($sp)
    return func_001698d0();  // Tail call                       // 0x00174454: j 0x1698d0
    sp = sp + 0x10;                                             // 0x00174458: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x0017445c: nop 
label_0x174460:
    func_00175120();  // 175120                                 // 0x00174460: jal 0x175120
    a1 = 0x2f;                                                  // 0x00174464: addiu $a1, $zero, 0x2f
    a0 = s0;                                                    // 0x00174468: move $a0, $s0
    ra = *(int64_t*)((sp) + 8);                                 // 0x0017446c: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00174470: ld $s0, 0($sp)
    return func_00171f80();  // Tail call                       // 0x00174474: j 0x171f80
    sp = sp + 0x10;                                             // 0x00174478: addiu $sp, $sp, 0x10
}