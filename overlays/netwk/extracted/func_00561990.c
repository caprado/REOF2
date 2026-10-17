void func_00561990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00561990: addiu $sp, $sp, -0x10
    at = 4 << 16;                                               // 0x00561994: lui $at, 4
    *(uint64_t*)(sp) = ra;                                      // 0x00561998: sd $ra, 0($sp)
    at = 0x0004f97c;  // at | 0xf97c                            // 0x0056199c: ori $at, $at, 0xf97c
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005619a0: lw $v0, -0x5d98($gp)
    func_0056fe00();  // 56fe00                                 // 0x005619a4: jal 0x56fe00
    a0 = v0 + at;                                               // 0x005619a8: addu $a0, $v0, $at
    if (v0 == 0) goto label_0x561a1c;                           // 0x005619ac: beqz $v0, 0x561a1c
    /* nop */                                                   // 0x005619b0: nop 
    g_0024b328 = 0;  // Global at 0x0024b328 (gp-0x5dc8)        // 0x005619b4: sb $zero, -0x5dc8($gp)
    v1 = *(int8_t*)((v0) + 4);                                  // 0x005619b8: lb $v1, 4($v0)
    if (v1 == 0) goto label_0x5619cc;                           // 0x005619bc: beqz $v1, 0x5619cc
    /* nop */                                                   // 0x005619c0: nop 
    goto label_0x561a14;                                        // 0x005619c4: b 0x561a14
    a0 = -1;                                                    // 0x005619c8: addiu $a0, $zero, -1
label_0x5619cc:
    a0 = *(int8_t*)((v0) + 5);                                  // 0x005619cc: lb $a0, 5($v0)
    v1 = 9;                                                     // 0x005619d0: addiu $v1, $zero, 9
    if (a0 != v1) goto label_0x5619ec;                          // 0x005619d4: bne $a0, $v1, 0x5619ec
    a0 = -1;                                                    // 0x005619d8: addiu $a0, $zero, -1
    func_0056dba0();  // 56dba0                                 // 0x005619dc: jal 0x56dba0
    /* nop */                                                   // 0x005619e0: nop 
    goto label_0x561a20;                                        // 0x005619e4: b 0x561a20
    ra = *(int64_t*)(sp);                                       // 0x005619e8: ld $ra, 0($sp)
label_0x5619ec:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005619ec: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005619f0: lui $at, 7
    a0 = *(int32_t*)(v0);                                       // 0x005619f4: lw $a0, 0($v0)
    at = v1 + at;                                               // 0x005619f8: addu $at, $v1, $at
    *(uint32_t*)((at) + -0x7230) = a0;                          // 0x005619fc: sw $a0, -0x7230($at)
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00561a00: lw $a0, -0x5d94($gp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x00561a04: lbu $v1, 2($a0)
    v1 = v1 + 1;                                                // 0x00561a08: addiu $v1, $v1, 1
    goto label_0x561a1c;                                        // 0x00561a0c: b 0x561a1c
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x00561a10: sb $v1, 2($a0)
label_0x561a14:
    func_0056dba0();  // 56dba0                                 // 0x00561a14: jal 0x56dba0
    /* nop */                                                   // 0x00561a18: nop 
label_0x561a1c:
    ra = *(int64_t*)(sp);                                       // 0x00561a1c: ld $ra, 0($sp)
label_0x561a20:
    return;                                                     // 0x00561a20: jr $ra
    sp = sp + 0x10;                                             // 0x00561a24: addiu $sp, $sp, 0x10
}