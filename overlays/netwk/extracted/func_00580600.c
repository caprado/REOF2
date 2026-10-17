void func_00580600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00580600: addiu $sp, $sp, -0x10
    at = 1 << 16;                                               // 0x00580604: lui $at, 1
    *(uint64_t*)(sp) = ra;                                      // 0x00580608: sd $ra, 0($sp)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058060c: lw $a0, -0x5d74($gp)
    at = a0 + at;                                               // 0x00580610: addu $at, $a0, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x00580614: lbu $v0, -0x276e($at)
    if (v0 == 0) goto label_0x580648;                           // 0x00580618: beqz $v0, 0x580648
    at = 1 << 16;                                               // 0x0058061c: lui $at, 1
    at = a0 + at;                                               // 0x00580620: addu $at, $a0, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x00580624: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x00580628: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x0058062c: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x00580630: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x00580634: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x00580638: sll $v0, $v0, 2
    v0 = v0 + a0;                                               // 0x0058063c: addu $v0, $v0, $a0
    goto label_0x58064c;                                        // 0x00580640: b 0x58064c
    *(uint16_t*)((v0) + 0x251e) = 0;                            // 0x00580644: sh $zero, 0x251e($v0)
label_0x580648:
    *(uint16_t*)((a0) + 0x12) = 0;                              // 0x00580648: sh $zero, 0x12($a0)
label_0x58064c:
    func_005863d0();  // 5863d0                                 // 0x0058064c: jal 0x5863d0
    a0 = a1;                                                    // 0x00580650: move $a0, $a1
    ra = *(int64_t*)(sp);                                       // 0x00580654: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00580658: move $v0, $zero
    return;                                                     // 0x0058065c: jr $ra
    sp = sp + 0x10;                                             // 0x00580660: addiu $sp, $sp, 0x10
}