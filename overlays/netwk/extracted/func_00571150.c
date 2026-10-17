void func_00571150() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00571150: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00571154: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s0;                             // 0x00571158: sq $s0, 0x30($sp)
    func_005721a0();  // 5721a0                                 // 0x0057115c: jal 0x5721a0
    s0 = a0;                                                    // 0x00571160: move $s0, $a0
    if (v0 != 0) goto label_0x5711e4;                           // 0x00571164: bnez $v0, 0x5711e4
    /* nop */                                                   // 0x00571168: nop 
    v1 = *(uint8_t*)(s0);                                       // 0x0057116c: lbu $v1, 0($s0)
    if (v1 != 0) goto label_0x571190;                           // 0x00571170: bnez $v1, 0x571190
    /* nop */                                                   // 0x00571174: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00571178: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0057117c: lui $at, 7
    a0 = 3;                                                     // 0x00571180: addiu $a0, $zero, 3
    at = v1 + at;                                               // 0x00571184: addu $at, $v1, $at
    goto label_0x5711e4;                                        // 0x00571188: b 0x5711e4
    *(uint8_t*)((at) + -0x7182) = a0;                           // 0x0057118c: sb $a0, -0x7182($at)
label_0x571190:
    t4 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00571190: lw $t4, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00571194: lui $at, 7
    v1 = 0x5f << 16;                                            // 0x00571198: lui $v1, 0x5f
    v0 = 0xff00 << 16;                                          // 0x0057119c: lui $v0, 0xff00
    a1 = 1;                                                     // 0x005711a0: addiu $a1, $zero, 1
    v1 = 0x005f1d98;  // v1 + 0x1d98                            // 0x005711a4: addiu $v1, $v1, 0x1d98
    a0 = 0xd;                                                   // 0x005711a8: addiu $a0, $zero, 0xd
    a2 = 0;                                                     // 0x005711ac: move $a2, $zero
    a3 = 0;                                                     // 0x005711b0: move $a3, $zero
    t0 = 0;                                                     // 0x005711b4: move $t0, $zero
    t1 = 0;                                                     // 0x005711b8: move $t1, $zero
    t3 = 0x10;                                                  // 0x005711bc: addiu $t3, $zero, 0x10
    at = t4 + at;                                               // 0x005711c0: addu $at, $t4, $at
    t2 = 0xff000001;  // v0 | 1                                 // 0x005711c4: ori $t2, $v0, 1
    *(uint8_t*)((at) + -0x7182) = a1;                           // 0x005711c8: sb $a1, -0x7182($at)
    *(uint64_t*)(sp) = 0;                                       // 0x005711cc: sd $zero, 0($sp)
    *(uint64_t*)((sp) + 8) = 0;                                 // 0x005711d0: sd $zero, 8($sp)
    *(uint64_t*)((sp) + 0x10) = v1;                             // 0x005711d4: sd $v1, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s0;                             // 0x005711d8: sd $s0, 0x18($sp)
    func_00563530();  // 563530                                 // 0x005711dc: jal 0x563530
    *(uint64_t*)((sp) + 0x20) = v1;                             // 0x005711e0: sd $v1, 0x20($sp)
label_0x5711e4:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005711e4: ld $ra, 0x40($sp)
    s0 = *(vec128_t*)((sp) + 0x30);                             // 0x005711e8: lq $s0, 0x30($sp)
    return;                                                     // 0x005711ec: jr $ra
    sp = sp + 0x50;                                             // 0x005711f0: addiu $sp, $sp, 0x50
}