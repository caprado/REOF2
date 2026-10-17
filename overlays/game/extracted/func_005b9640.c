void func_005b9640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x005b9640: sb $zero, 1($a0)
    v1 = 0x1f;                                                  // 0x005b9644: addiu $v1, $zero, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005b9648: sh $v1, 0x546($a0)
    a1 = 0xff;                                                  // 0x005b964c: addiu $a1, $zero, 0xff
    v1 = 1;                                                     // 0x005b9650: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x005b9654: sb $a1, 0x32($a0)
    *(uint8_t*)((a0) + 0xbbd) = v1;                             // 0x005b9658: sb $v1, 0xbbd($a0)
    a2 = 3;                                                     // 0x005b965c: addiu $a2, $zero, 3
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005b9660: lw $a1, 0xcb0($a0)
    v1 = 0x76 << 16;                                            // 0x005b9664: lui $v1, 0x76
    v1 = 0x0076065a;  // v1 + 0x65a                             // 0x005b9668: addiu $v1, $v1, 0x65a
    a1 = a1 | 0x209;                                            // 0x005b966c: ori $a1, $a1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x005b9670: sw $a1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0xc48) = a2;                             // 0x005b9674: sb $a2, 0xc48($a0)
    a1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x005b9678: lbu $a1, 0xbb0($a0)
    a0 = a1 << 1;                                               // 0x005b967c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005b9680: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005b9684: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005b9688: addu $v1, $v1, $a0
    return;                                                     // 0x005b968c: jr $ra
    *(uint8_t*)(v1) = a2;                                       // 0x005b9690: sb $a2, 0($v1)
}