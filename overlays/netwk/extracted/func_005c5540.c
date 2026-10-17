void func_005c5540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x005c5540: addiu $sp, $sp, -0x90
    a2 = 3;                                                     // 0x005c5544: addiu $a2, $zero, 3
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x005c5548: sd $s2, 0x70($sp)
    s2 = a1;                                                    // 0x005c554c: move $s2, $a1
    *(uint64_t*)((sp) + 0x60) = s1;                             // 0x005c5550: sd $s1, 0x60($sp)
    a1 = 0x60 << 16;                                            // 0x005c5554: lui $a1, 0x60
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x005c5558: sd $ra, 0x80($sp)
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x005c555c: sd $s0, 0x50($sp)
    s1 = t0;                                                    // 0x005c5560: move $s1, $t0
    func_0010b0e8();  // 10b0e8                                 // 0x005c5564: jal 0x10b0e8
    a1 = 0x005fca30;  // a1 + -0x35d0                           // 0x005c5568: addiu $a1, $a1, -0x35d0
    v1 = 2;                                                     // 0x005c556c: addiu $v1, $zero, 2
    a0 = 3;                                                     // 0x005c5570: addiu $a0, $zero, 3
    func_005c5448();  // 5c5448                                 // 0x005c5574: jal 0x5c5448
    if (v0 != 0) a0 = v1;                                       // 0x005c5578: movn $a0, $v1, $v0
    if (v0 >= 0) goto label_0x5c558c;                           // 0x005c557c: bgez $v0, 0x5c558c
    s0 = 0x6b << 16;                                            // 0x005c5580: lui $s0, 0x6b
    goto label_0x5c5600;                                        // 0x005c5584: b 0x5c5600
    v0 = -1;                                                    // 0x005c5588: addiu $v0, $zero, -1
label_0x5c558c:
    a1 = 0;                                                     // 0x005c558c: move $a1, $zero
    v0 = 0x006a86c0;  // s0 + -0x7940                           // 0x005c5590: addiu $v0, $s0, -0x7940
    func_00181e28();  // 181e28                                 // 0x005c5594: jal 0x181e28
    a0 = g_006a86e0;  // Global at 0x006a86e0                   // 0x005c5598: lw $a0, 0x20($v0)
    if (v0 >= 0) goto label_0x5c55b4;                           // 0x005c559c: bgez $v0, 0x5c55b4
    s0 = 0x006a86c0;  // s0 + -0x7940                           // 0x005c55a0: addiu $s0, $s0, -0x7940
    v1 = v0 & 0xffff;                                           // 0x005c55a4: andi $v1, $v0, 0xffff
    v0 = 0 | 0x9003;                                            // 0x005c55a8: ori $v0, $zero, 0x9003
    if (v1 != v0) goto label_0x5c55d8;                          // 0x005c55ac: bne $v1, $v0, 0x5c55d8
    /* nop */                                                   // 0x005c55b0: nop 
label_0x5c55b4:
    a1 = s2;                                                    // 0x005c55b4: move $a1, $s2
    a0 = g_006a86e0;  // Global at 0x006a86e0                   // 0x005c55b8: lw $a0, 0x20($s0)
    a2 = 0;                                                     // 0x005c55bc: move $a2, $zero
    a3 = 1;                                                     // 0x005c55c0: addiu $a3, $zero, 1
    t0 = sp;                                                    // 0x005c55c4: move $t0, $sp
    func_001820a8();  // 1820a8                                 // 0x005c55c8: jal 0x1820a8
    t1 = sp + 0x40;                                             // 0x005c55cc: addiu $t1, $sp, 0x40
    if (v0 >= 0) goto label_0x5c55e8;                           // 0x005c55d0: bgez $v0, 0x5c55e8
    v1 = *(int32_t*)((sp) + 0x40);                              // 0x005c55d4: lw $v1, 0x40($sp)
label_0x5c55d8:
    func_005c54f0();  // 5c54f0                                 // 0x005c55d8: jal 0x5c54f0
    /* nop */                                                   // 0x005c55dc: nop 
    goto label_0x5c5600;                                        // 0x005c55e0: b 0x5c5600
    v0 = -1;                                                    // 0x005c55e4: addiu $v0, $zero, -1
label_0x5c55e8:
    v0 = 1;                                                     // 0x005c55e8: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5c55fc;                          // 0x005c55ec: bne $v1, $v0, 0x5c55fc
    *(uint32_t*)(s1) = 0;                                       // 0x005c55f0: sw $zero, 0($s1)
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x005c55f4: lw $v0, 0x10($sp)
    *(uint32_t*)(s1) = v0;                                      // 0x005c55f8: sw $v0, 0($s1)
label_0x5c55fc:
    v0 = g_006a86e4;  // Global at 0x006a86e4                   // 0x005c55fc: lw $v0, 0x24($s0)
label_0x5c5600:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x005c5600: ld $ra, 0x80($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x005c5604: ld $s2, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x005c5608: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x005c560c: ld $s0, 0x50($sp)
    return;                                                     // 0x005c5610: jr $ra
    sp = sp + 0x90;                                             // 0x005c5614: addiu $sp, $sp, 0x90
}