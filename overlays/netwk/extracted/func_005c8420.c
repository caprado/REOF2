void func_005c8420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c8420: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x005c8424: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c8428: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c842c: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 1);                                  // 0x005c8430: lb $v1, 1($a0)
    if (v1 == v0) goto label_0x5c8484;                          // 0x005c8434: beq $v1, $v0, 0x5c8484
    s0 = a0;                                                    // 0x005c8438: move $s0, $a0
    if (v1 == 0) goto label_0x5c844c;                           // 0x005c843c: beqz $v1, 0x5c844c
    /* nop */                                                   // 0x005c8440: nop 
    goto label_0x5c84b4;                                        // 0x005c8444: b 0x5c84b4
    v0 = -2;                                                    // 0x005c8448: addiu $v0, $zero, -2
label_0x5c844c:
    v0 = *(int8_t*)((s0) + 5);                                  // 0x005c844c: lb $v0, 5($s0)
    v0 = (v0 < 2) ? 1 : 0;                                      // 0x005c8450: slti $v0, $v0, 2
    if (v0 != 0) goto label_0x5c8464;                           // 0x005c8454: bnez $v0, 0x5c8464
    at = 0x31 << 16;                                            // 0x005c8458: lui $at, 0x31
    goto label_0x5c84b4;                                        // 0x005c845c: b 0x5c84b4
    v0 = -0xf;                                                  // 0x005c8460: addiu $v0, $zero, -0xf
label_0x5c8464:
    v0 = g_0031608c;  // Global at 0x0031608c                   // 0x005c8464: lw $v0, 0x608c($at)
    if (v0 != 0) goto label_0x5c84b0;                           // 0x005c8468: bnez $v0, 0x5c84b0
    v0 = v1 + 1;                                                // 0x005c846c: addiu $v0, $v1, 1
    a0 = 0;                                                     // 0x005c8470: move $a0, $zero
    func_001bfb20();  // 1bfb20                                 // 0x005c8474: jal 0x1bfb20
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005c8478: sb $v0, 1($s0)
    func_001c0720();  // 1c0720                                 // 0x005c847c: jal 0x1c0720
    a0 = *(int8_t*)((s0) + 5);                                  // 0x005c8480: lb $a0, 5($s0)
label_0x5c8484:
    func_001bfb70();  // 1bfb70                                 // 0x005c8484: jal 0x1bfb70
    /* nop */                                                   // 0x005c8488: nop 
    func_001c0bc0();  // 1c0bc0                                 // 0x005c848c: jal 0x1c0bc0
    /* nop */                                                   // 0x005c8490: nop 
    v1 = -1;                                                    // 0x005c8494: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x5c84b0;                          // 0x005c8498: beq $v0, $v1, 0x5c84b0
    a0 = v0;                                                    // 0x005c849c: move $a0, $v0
    func_005c86a0();  // 5c86a0                                 // 0x005c84a0: jal 0x5c86a0
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005c84a4: sb $zero, 1($s0)
    goto label_0x5c84b8;                                        // 0x005c84a8: b 0x5c84b8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c84ac: ld $ra, 0x10($sp)
label_0x5c84b0:
    v0 = -2;                                                    // 0x005c84b0: addiu $v0, $zero, -2
label_0x5c84b4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c84b4: ld $ra, 0x10($sp)
label_0x5c84b8:
    s0 = *(vec128_t*)(sp);                                      // 0x005c84b8: lq $s0, 0($sp)
    return;                                                     // 0x005c84bc: jr $ra
    sp = sp + 0x20;                                             // 0x005c84c0: addiu $sp, $sp, 0x20
}