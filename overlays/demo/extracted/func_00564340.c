void func_00564340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00564340: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x00564344: addiu $v1, $zero, 5
    *(uint64_t*)(sp) = ra;                                      // 0x00564348: sd $ra, 0($sp)
    a1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x0056434c: lw $a1, -0x6064($gp)
    a0 = *(uint8_t*)((a1) + 1);                                 // 0x00564350: lbu $a0, 1($a1)
    if (a0 != v1) goto label_0x564384;                          // 0x00564354: bne $a0, $v1, 0x564384
    a0 = 9;                                                     // 0x00564358: addiu $a0, $zero, 9
    a0 = *(uint16_t*)((a1) + 4);                                // 0x0056435c: lhu $a0, 4($a1)
    v1 = 2;                                                     // 0x00564360: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x564424;                          // 0x00564364: beq $a0, $v1, 0x564424
    /* nop */                                                   // 0x00564368: nop 
    v1 = 3;                                                     // 0x0056436c: addiu $v1, $zero, 3
    if (a0 != v1) goto label_0x564380;                          // 0x00564370: bne $a0, $v1, 0x564380
    /* nop */                                                   // 0x00564374: nop 
    goto label_0x564428;                                        // 0x00564378: b 0x564428
    ra = *(int64_t*)(sp);                                       // 0x0056437c: ld $ra, 0($sp)
label_0x564380:
    a0 = 9;                                                     // 0x00564380: addiu $a0, $zero, 9
label_0x564384:
    func_001d3cb0();  // 1d3cb0                                 // 0x00564384: jal 0x1d3cb0
    /* nop */                                                   // 0x00564388: nop 
    *(uint32_t*)((sp) + 0x1c) = v0;                             // 0x0056438c: sw $v0, 0x1c($sp)
    v1 = *(int32_t*)((sp) + 0x1c);                              // 0x00564390: lw $v1, 0x1c($sp)
    if (v1 == 0) goto label_0x564424;                           // 0x00564394: beqz $v1, 0x564424
    /* nop */                                                   // 0x00564398: nop 
    func_001ae8d0();  // 1ae8d0                                 // 0x0056439c: jal 0x1ae8d0
    /* nop */                                                   // 0x005643a0: nop 
    a0 = 0xd;                                                   // 0x005643a4: addiu $a0, $zero, 0xd
    func_001aefd0();  // 1aefd0                                 // 0x005643a8: jal 0x1aefd0
    a1 = 0;                                                     // 0x005643ac: move $a1, $zero
    a0 = 0x5f;                                                  // 0x005643b0: addiu $a0, $zero, 0x5f
    func_001aefd0();  // 1aefd0                                 // 0x005643b4: jal 0x1aefd0
    a1 = 5;                                                     // 0x005643b8: addiu $a1, $zero, 5
    a0 = 0x60;                                                  // 0x005643bc: addiu $a0, $zero, 0x60
    func_001aefd0();  // 1aefd0                                 // 0x005643c0: jal 0x1aefd0
    a1 = 0;                                                     // 0x005643c4: move $a1, $zero
    a0 = 0x63;                                                  // 0x005643c8: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x005643cc: jal 0x1aefd0
    a1 = 0;                                                     // 0x005643d0: move $a1, $zero
    a0 = 0x6c;                                                  // 0x005643d4: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x005643d8: jal 0x1aefd0
    a1 = 0;                                                     // 0x005643dc: move $a1, $zero
    a0 = 1;                                                     // 0x005643e0: addiu $a0, $zero, 1
    func_0019d440();  // 19d440                                 // 0x005643e4: jal 0x19d440
    a1 = sp + 0x1c;                                             // 0x005643e8: addiu $a1, $sp, 0x1c
    a1 = *(int32_t*)((sp) + 0x1c);                              // 0x005643ec: lw $a1, 0x1c($sp)
    func_001aefd0();  // 1aefd0                                 // 0x005643f0: jal 0x1aefd0
    a0 = 4;                                                     // 0x005643f4: addiu $a0, $zero, 4
    a0 = 4;                                                     // 0x005643f8: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x005643fc: jal 0x1aea70
    a1 = 5;                                                     // 0x00564400: addiu $a1, $zero, 5
    FPU_F12 = *(float*)((gp) + -0x6058);  // Load float         // 0x00564404: lwc1 $f12, -0x6058($gp)
    a0 = 0x57 << 16;                                            // 0x00564408: lui $a0, 0x57
    func_0054e6b0();  // 54e6b0                                 // 0x0056440c: jal 0x54e6b0
    a0 = 0x00568710;  // a0 + -0x78f0                           // 0x00564410: addiu $a0, $a0, -0x78f0
    FPU_F12 = *(float*)((gp) + -0x6054);  // Load float         // 0x00564414: lwc1 $f12, -0x6054($gp)
    a0 = 0x57 << 16;                                            // 0x00564418: lui $a0, 0x57
    func_0054e6b0();  // 54e6b0                                 // 0x0056441c: jal 0x54e6b0
    a0 = 0x00568710;  // a0 + -0x78f0                           // 0x00564420: addiu $a0, $a0, -0x78f0
label_0x564424:
    ra = *(int64_t*)(sp);                                       // 0x00564424: ld $ra, 0($sp)
label_0x564428:
    return;                                                     // 0x00564428: jr $ra
    sp = sp + 0x20;                                             // 0x0056442c: addiu $sp, $sp, 0x20
}