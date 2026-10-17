void func_0068f100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0068f100: addiu $sp, $sp, -0x20
    a0 = 0;                                                     // 0x0068f104: move $a0, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0068f108: sd $ra, 0x10($sp)
    func_0068d7b0();  // 68d7b0                                 // 0x0068f10c: jal 0x68d7b0
    *(vec128_t*)(sp) = s0;                                      // 0x0068f110: sq $s0, 0($sp)
    s0 = 0;                                                     // 0x0068f114: move $s0, $zero
label_0x68f118:
    func_0068d7f0();  // 68d7f0                                 // 0x0068f118: jal 0x68d7f0
    a0 = s0 & 0xff;                                             // 0x0068f11c: andi $a0, $s0, 0xff
    s0 = s0 + 1;                                                // 0x0068f120: addiu $s0, $s0, 1
    v0 = (s0 < 0x20) ? 1 : 0;                                   // 0x0068f124: slti $v0, $s0, 0x20
    /* nop */                                                   // 0x0068f128: nop 
    if (v0 != 0) goto label_0x68f118;                           // 0x0068f12c: bnez $v0, 0x68f118
    /* nop */                                                   // 0x0068f130: nop 
    func_0068d9d0();  // 68d9d0                                 // 0x0068f134: jal 0x68d9d0
    a0 = 0;                                                     // 0x0068f138: move $a0, $zero
    s0 = 0;                                                     // 0x0068f13c: move $s0, $zero
    a0 = 0;                                                     // 0x0068f140: move $a0, $zero
label_0x68f144:
    a1 = 0;                                                     // 0x0068f144: move $a1, $zero
    func_0068e960();  // 68e960                                 // 0x0068f148: jal 0x68e960
    a2 = 3;                                                     // 0x0068f14c: addiu $a2, $zero, 3
    v1 = 0x76 << 16;                                            // 0x0068f150: lui $v1, 0x76
    a0 = s0 << 2;                                               // 0x0068f154: sll $a0, $s0, 2
    v1 = 0x00758b60;  // v1 + -0x74a0                           // 0x0068f158: addiu $v1, $v1, -0x74a0
    s0 = s0 + 1;                                                // 0x0068f15c: addiu $s0, $s0, 1
    v1 = v1 + a0;                                               // 0x0068f160: addu $v1, $v1, $a0
    *(uint32_t*)(v1) = v0;                                      // 0x0068f164: sw $v0, 0($v1)
    v0 = (s0 < 0x20) ? 1 : 0;                                   // 0x0068f168: slti $v0, $s0, 0x20
    if (v0 != 0) goto label_0x68f144;                           // 0x0068f16c: bnez $v0, 0x68f144
    a0 = 0;                                                     // 0x0068f170: move $a0, $zero
    a0 = 0;                                                     // 0x0068f174: move $a0, $zero
    func_0068e5b0();  // 68e5b0                                 // 0x0068f178: jal 0x68e5b0
    a1 = 0;                                                     // 0x0068f17c: move $a1, $zero
    g_0024b1b0 = v0;  // Global at 0x0024b1b0 (gp-0x5f40)       // 0x0068f180: sw $v0, -0x5f40($gp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0068f184: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068f188: lq $s0, 0($sp)
    return;                                                     // 0x0068f18c: jr $ra
    sp = sp + 0x20;                                             // 0x0068f190: addiu $sp, $sp, 0x20
}