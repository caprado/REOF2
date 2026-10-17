void func_00714160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00714160: addiu $sp, $sp, -0x30
    v0 = 0x48 << 16;                                            // 0x00714164: lui $v0, 0x48
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00714168: sd $ra, 0x20($sp)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0071416c: addiu $v0, $v0, -0x42d0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00714170: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00714174: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00714178: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0x100);                             // 0x0071417c: lbu $a0, 0x100($a0)
    v1 = a0 << 4;                                               // 0x00714180: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00714184: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x00714188: sll $v1, $v1, 8
    func_0058ebd0();  // 58ebd0                                 // 0x0071418c: jal 0x58ebd0
    s1 = v0 + v1;                                               // 0x00714190: addu $s1, $v0, $v1
    if (v0 == 0) goto label_0x7141a8;                           // 0x00714194: beqz $v0, 0x7141a8
    /* nop */                                                   // 0x00714198: nop 
    v0 = 2;                                                     // 0x0071419c: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x007141a0: sb $v0, 4($s0)
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x007141a4: sh $zero, 0xc($s0)
label_0x7141a8:
    v0 = *(uint8_t*)((s1) + 0xbb4);                             // 0x007141a8: lbu $v0, 0xbb4($s1)
    if (v0 != 0) goto label_0x7141bc;                           // 0x007141ac: bnez $v0, 0x7141bc
    v0 = 3;                                                     // 0x007141b0: addiu $v0, $zero, 3
    at = 0x49 << 16;                                            // 0x007141b4: lui $at, 0x49
    g_00491359 = v0;  // Global at 0x00491359                   // 0x007141b8: sb $v0, 0x1359($at)
label_0x7141bc:
    v1 = *(int8_t*)((s0) + 4);                                  // 0x007141bc: lb $v1, 4($s0)
    v0 = 0x75 << 16;                                            // 0x007141c0: lui $v0, 0x75
    v0 = 0x00750fa0;  // v0 + 0xfa0                             // 0x007141c4: addiu $v0, $v0, 0xfa0
    a1 = s1;                                                    // 0x007141c8: move $a1, $s1
    v1 = v1 << 2;                                               // 0x007141cc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007141d0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007141d4: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x007141d8: jalr $v0
    a0 = s0;                                                    // 0x007141dc: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007141e0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007141e4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007141e8: lq $s0, 0($sp)
    return;                                                     // 0x007141ec: jr $ra
    sp = sp + 0x30;                                             // 0x007141f0: addiu $sp, $sp, 0x30
}