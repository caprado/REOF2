void func_00580370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00580370: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00580374: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00580378: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x0058037c: move $s0, $a1
    func_005863d0();  // 5863d0                                 // 0x00580380: jal 0x5863d0
    a0 = s0;                                                    // 0x00580384: move $a0, $s0
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00580388: lw $a1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0058038c: lui $at, 1
    at = a1 + at;                                               // 0x00580390: addu $at, $a1, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x00580394: lbu $v0, -0x276e($at)
    if (v0 == 0) goto label_0x58040c;                           // 0x00580398: beqz $v0, 0x58040c
    v1 = v0 << 1;                                               // 0x0058039c: sll $v1, $v0, 1
    at = 1 << 16;                                               // 0x005803a0: lui $at, 1
    v1 = v1 + a1;                                               // 0x005803a4: addu $v1, $v1, $a1
    v0 = 3;                                                     // 0x005803a8: addiu $v0, $zero, 3
    at = v1 + at;                                               // 0x005803ac: addu $at, $v1, $at
    a0 = *(uint16_t*)((at) + -0x2766);                          // 0x005803b0: lhu $a0, -0x2766($at)
    v1 = a0 << 1;                                               // 0x005803b4: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005803b8: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x005803bc: sll $v1, $v1, 3
    v1 = v1 - a0;                                               // 0x005803c0: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005803c4: sll $v1, $v1, 2
    v1 = v1 + a1;                                               // 0x005803c8: addu $v1, $v1, $a1
    v1 = *(uint8_t*)((v1) + 0x24fb);                            // 0x005803cc: lbu $v1, 0x24fb($v1)
    if (v1 == v0) goto label_0x5803e0;                          // 0x005803d0: beq $v1, $v0, 0x5803e0
    v0 = 4;                                                     // 0x005803d4: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x58042c;                          // 0x005803d8: bne $v1, $v0, 0x58042c
    /* nop */                                                   // 0x005803dc: nop 
label_0x5803e0:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005803e0: lw $v1, -0x5d74($gp)
    v0 = *(uint16_t*)((v1) + 0x188);                            // 0x005803e4: lhu $v0, 0x188($v1)
    v0 = v0 << 2;                                               // 0x005803e8: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005803ec: addu $v0, $v0, $v1
    v0 = *(uint16_t*)((v0) + 0x153c);                           // 0x005803f0: lhu $v0, 0x153c($v0)
    if (v0 == 0) goto label_0x58042c;                           // 0x005803f4: beqz $v0, 0x58042c
    a0 = s0;                                                    // 0x005803f8: move $a0, $s0
    func_00586340();  // 586340                                 // 0x005803fc: jal 0x586340
    /* nop */                                                   // 0x00580400: nop 
    goto label_0x580430;                                        // 0x00580404: b 0x580430
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00580408: ld $ra, 0x10($sp)
label_0x58040c:
    v0 = *(uint16_t*)((a1) + 0x188);                            // 0x0058040c: lhu $v0, 0x188($a1)
    v0 = v0 << 2;                                               // 0x00580410: sll $v0, $v0, 2
    v0 = v0 + a1;                                               // 0x00580414: addu $v0, $v0, $a1
    v0 = *(uint16_t*)((v0) + 0x153c);                           // 0x00580418: lhu $v0, 0x153c($v0)
    if (v0 == 0) goto label_0x58042c;                           // 0x0058041c: beqz $v0, 0x58042c
    a0 = s0;                                                    // 0x00580420: move $a0, $s0
    func_00586340();  // 586340                                 // 0x00580424: jal 0x586340
    /* nop */                                                   // 0x00580428: nop 
label_0x58042c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058042c: ld $ra, 0x10($sp)
label_0x580430:
    v0 = 0;                                                     // 0x00580430: move $v0, $zero
    s0 = *(vec128_t*)(sp);                                      // 0x00580434: lq $s0, 0($sp)
    return;                                                     // 0x00580438: jr $ra
    sp = sp + 0x20;                                             // 0x0058043c: addiu $sp, $sp, 0x20
}