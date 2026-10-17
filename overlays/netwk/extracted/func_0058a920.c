void func_0058a920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0058a920: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0058a924: sd $ra, 0($sp)
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a928: lw $a1, -0x5d74($gp)
    v1 = *(int32_t*)((a1) + 0x1c);                              // 0x0058a92c: lw $v1, 0x1c($a1)
    if (v1 == 0) goto label_0x58a99c;                           // 0x0058a930: beqz $v1, 0x58a99c
    at = 1 << 16;                                               // 0x0058a934: lui $at, 1
    at = a1 + at;                                               // 0x0058a938: addu $at, $a1, $at
    v1 = *(uint16_t*)((at) + -0x272e);                          // 0x0058a93c: lhu $v1, -0x272e($at)
    at = 1 << 16;                                               // 0x0058a940: lui $at, 1
    at = a1 + at;                                               // 0x0058a944: addu $at, $a1, $at
    v0 = *(uint16_t*)((at) + -0x2732);                          // 0x0058a948: lhu $v0, -0x2732($at)
    at = 1 << 16;                                               // 0x0058a94c: lui $at, 1
    v0 = v1 - v0;                                               // 0x0058a950: subu $v0, $v1, $v0
    at = a1 + at;                                               // 0x0058a954: addu $at, $a1, $at
    *(uint16_t*)((at) + -0x2738) = v0;                          // 0x0058a958: sh $v0, -0x2738($at)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a95c: lw $v1, -0x5d74($gp)
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x0058a960: lw $v0, 0x1c($v1)
    v0 = v0 + v1;                                               // 0x0058a964: addu $v0, $v0, $v1
    func_0058a1b0();  // 58a1b0                                 // 0x0058a968: jal 0x58a1b0
    *(uint8_t*)((v0) + 0x20) = 0;                               // 0x0058a96c: sb $zero, 0x20($v0)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a970: lw $a0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0058a974: lui $at, 1
    at = a0 + at;                                               // 0x0058a978: addu $at, $a0, $at
    v1 = *(uint16_t*)((at) + -0x272e);                          // 0x0058a97c: lhu $v1, -0x272e($at)
    at = 1 << 16;                                               // 0x0058a980: lui $at, 1
    at = a0 + at;                                               // 0x0058a984: addu $at, $a0, $at
    *(uint16_t*)((at) + -0x2732) = v1;                          // 0x0058a988: sh $v1, -0x2732($at)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a98c: lw $v1, -0x5d74($gp)
    *(uint32_t*)((v1) + 0x1c) = 0;                              // 0x0058a990: sw $zero, 0x1c($v1)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a994: lw $v1, -0x5d74($gp)
    *(uint8_t*)((v1) + 0x18d) = 0;                              // 0x0058a998: sb $zero, 0x18d($v1)
label_0x58a99c:
    ra = *(int64_t*)(sp);                                       // 0x0058a99c: ld $ra, 0($sp)
    return;                                                     // 0x0058a9a0: jr $ra
    sp = sp + 0x10;                                             // 0x0058a9a4: addiu $sp, $sp, 0x10
}