void func_005ca8a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005ca8a0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005ca8a4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ca8a8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ca8ac: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005ca8b0: move $s1, $a0
    s0 = a1;                                                    // 0x005ca8b4: move $s0, $a1
    func_00589a50();  // 589a50                                 // 0x005ca8b8: jal 0x589a50
    a0 = s0;                                                    // 0x005ca8bc: move $a0, $s0
    a1 = s0 & 0xff;                                             // 0x005ca8c0: andi $a1, $s0, 0xff
    v1 = 0x39 << 16;                                            // 0x005ca8c4: lui $v1, 0x39
    a0 = a1 << 4;                                               // 0x005ca8c8: sll $a0, $a1, 4
    v1 = 0x00397b68;  // v1 + 0x7b68                            // 0x005ca8cc: addiu $v1, $v1, 0x7b68
    a0 = a0 - a1;                                               // 0x005ca8d0: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x005ca8d4: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005ca8d8: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x005ca8dc: lhu $v1, 0($v1)
    if (v1 == 0) goto label_0x5ca918;                           // 0x005ca8e0: beqz $v1, 0x5ca918
    a0 = s0 & 0xff;                                             // 0x005ca8e4: andi $a0, $s0, 0xff
    a0 = v1 & 0xffff;                                           // 0x005ca8e8: andi $a0, $v1, 0xffff
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x005ca8ec: lbu $v1, 2($s1)
    if (v1 != 0) goto label_0x5ca904;                           // 0x005ca8f0: bnez $v1, 0x5ca904
    /* nop */                                                   // 0x005ca8f4: nop 
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x005ca8f8: lbu $v1, 3($s1)
    goto label_0x5ca90c;                                        // 0x005ca8fc: b 0x5ca90c
    v1 = v1 + 1;                                                // 0x005ca900: addiu $v1, $v1, 1
label_0x5ca904:
    v1 = *(uint16_t*)((s1) + 0xbc8);                            // 0x005ca904: lhu $v1, 0xbc8($s1)
    v1 = v1 + 5;                                                // 0x005ca908: addiu $v1, $v1, 5
label_0x5ca90c:
    if (a0 != v1) goto label_0x5ca920;                          // 0x005ca90c: bne $a0, $v1, 0x5ca920
    /* nop */                                                   // 0x005ca910: nop 
    a0 = s0 & 0xff;                                             // 0x005ca914: andi $a0, $s0, 0xff
label_0x5ca918:
    func_006c96a0();  // 6c96a0                                 // 0x005ca918: jal 0x6c96a0
    /* nop */                                                   // 0x005ca91c: nop 
label_0x5ca920:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005ca920: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ca924: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ca928: lq $s0, 0($sp)
    return;                                                     // 0x005ca92c: jr $ra
    sp = sp + 0x30;                                             // 0x005ca930: addiu $sp, $sp, 0x30
}