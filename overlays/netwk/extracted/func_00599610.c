void func_00599610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00599610: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00599614: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00599618: sq $s0, 0($sp)
    v0 = g_0024b408;  // Global at 0x0024b408 (gp-0x5ce8)       // 0x0059961c: lw $v0, -0x5ce8($gp)
    s0 = a0;                                                    // 0x00599620: move $s0, $a0
    v1 = g_0024b40c;  // Global at 0x0024b40c (gp-0x5ce4)       // 0x00599624: lw $v1, -0x5ce4($gp)
    v0 = v0 - s0;                                               // 0x00599628: subu $v0, $v0, $s0
    v0 = v0 + -2;                                               // 0x0059962c: addiu $v0, $v0, -2
    at = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x00599630: sltu $at, $v0, $v1
    if (at == 0) goto label_0x599644;                           // 0x00599634: beqz $at, 0x599644
    /* nop */                                                   // 0x00599638: nop 
    func_00599770();  // 599770                                 // 0x0059963c: jal 0x599770
    /* nop */                                                   // 0x00599640: nop 
label_0x599644:
    v0 = g_0024b40c;  // Global at 0x0024b40c (gp-0x5ce4)       // 0x00599644: lw $v0, -0x5ce4($gp)
    v1 = v0 + s0;                                               // 0x00599648: addu $v1, $v0, $s0
    g_0024b40c = v1;  // Global at 0x0024b40c (gp-0x5ce4)       // 0x0059964c: sw $v1, -0x5ce4($gp)
    v1 = g_0024b40c;  // Global at 0x0024b40c (gp-0x5ce4)       // 0x00599650: lw $v1, -0x5ce4($gp)
    *(uint8_t*)(v1) = 0;                                        // 0x00599654: sb $zero, 0($v1)
    v1 = g_0024b40c;  // Global at 0x0024b40c (gp-0x5ce4)       // 0x00599658: lw $v1, -0x5ce4($gp)
    *(uint8_t*)((v1) + 1) = 0;                                  // 0x0059965c: sb $zero, 1($v1)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00599660: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00599664: lq $s0, 0($sp)
    return;                                                     // 0x00599668: jr $ra
    sp = sp + 0x20;                                             // 0x0059966c: addiu $sp, $sp, 0x20
}