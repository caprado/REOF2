void func_005485f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005485f0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005485f4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005485f8: sq $s1, 0x10($sp)
    if (a0 != 0) goto label_0x548610;                           // 0x005485fc: bnez $a0, 0x548610
    *(vec128_t*)(sp) = s0;                                      // 0x00548600: sq $s0, 0($sp)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00548604: lw $v0, -0x607c($gp)
    func_001b18f0();  // 1b18f0                                 // 0x00548608: jal 0x1b18f0
    a0 = v0 + 0x16c;                                            // 0x0054860c: addiu $a0, $v0, 0x16c
label_0x548610:
    s0 = 0;                                                     // 0x00548610: move $s0, $zero
label_0x548614:
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00548614: lw $v0, -0x607c($gp)
    v1 = 0x1468;                                                // 0x00548618: addiu $v1, $zero, 0x1468
    s1 = lo = (uint64_t)s0 * v1; hi = high32;                   // 0x0054861c: mult $s1, $s0, $v1
    v0 = *(int32_t*)((v0) + 0x20b4);                            // 0x00548620: lw $v0, 0x20b4($v0)
    a0 = v0 + s1;                                               // 0x00548624: addu $a0, $v0, $s1
    if (a0 == 0) goto label_0x548648;                           // 0x00548628: beqz $a0, 0x548648
    /* nop */                                                   // 0x0054862c: nop 
    func_001b10e0();  // 1b10e0                                 // 0x00548630: jal 0x1b10e0
    /* nop */                                                   // 0x00548634: nop 
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00548638: lw $v0, -0x607c($gp)
    v0 = *(int32_t*)((v0) + 0x20b4);                            // 0x0054863c: lw $v0, 0x20b4($v0)
    func_001b1e30();  // 1b1e30                                 // 0x00548640: jal 0x1b1e30
    a0 = v0 + s1;                                               // 0x00548644: addu $a0, $v0, $s1
label_0x548648:
    s0 = s0 + 1;                                                // 0x00548648: addiu $s0, $s0, 1
    v0 = (s0 < 8) ? 1 : 0;                                      // 0x0054864c: slti $v0, $s0, 8
    if (v0 != 0) goto label_0x548614;                           // 0x00548650: bnez $v0, 0x548614
    a0 = 0x1000;                                                // 0x00548654: addiu $a0, $zero, 0x1000
    func_001d3ae0();  // 1d3ae0                                 // 0x00548658: jal 0x1d3ae0
    a1 = 0x40;                                                  // 0x0054865c: addiu $a1, $zero, 0x40
    a0 = 0x1400;                                                // 0x00548660: addiu $a0, $zero, 0x1400
    func_001d3ae0();  // 1d3ae0                                 // 0x00548664: jal 0x1d3ae0
    a1 = 0x40;                                                  // 0x00548668: addiu $a1, $zero, 0x40
    func_0018db10();  // 18db10                                 // 0x0054866c: jal 0x18db10
    /* nop */                                                   // 0x00548670: nop 
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00548674: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00548678: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054867c: lq $s0, 0($sp)
    return;                                                     // 0x00548680: jr $ra
    sp = sp + 0x30;                                             // 0x00548684: addiu $sp, $sp, 0x30
}