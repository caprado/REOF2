void func_005820e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005820e0: addiu $sp, $sp, -0x20
    at = 1 << 16;                                               // 0x005820e4: lui $at, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005820e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005820ec: sq $s0, 0($sp)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005820f0: lw $a0, -0x5d74($gp)
    at = a0 + at;                                               // 0x005820f4: addu $at, $a0, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x005820f8: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x005820fc: sll $v0, $v1, 1
    *(uint8_t*)((a0) + 0x18d) = 0;                              // 0x00582100: sb $zero, 0x18d($a0)
    v0 = v0 + v1;                                               // 0x00582104: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x00582108: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x0058210c: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x00582110: sll $v0, $v0, 2
    v0 = a0 + v0;                                               // 0x00582114: addu $v0, $a0, $v0
    a0 = *(uint8_t*)((v0) + 0x252f);                            // 0x00582118: lbu $a0, 0x252f($v0)
    func_00583760();  // 583760                                 // 0x0058211c: jal 0x583760
    s0 = v0 + 0x24e0;                                           // 0x00582120: addiu $s0, $v0, 0x24e0
    func_00586d50();  // 586d50                                 // 0x00582124: jal 0x586d50
    a0 = s0;                                                    // 0x00582128: move $a0, $s0
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058212c: lw $v1, -0x5d74($gp)
    v0 = *(int8_t*)((v1) + 0x186);                              // 0x00582130: lb $v0, 0x186($v1)
    if (v0 != 0) goto label_0x582148;                           // 0x00582134: bnez $v0, 0x582148
    a0 = s0;                                                    // 0x00582138: move $a0, $s0
    func_00586c90();  // 586c90                                 // 0x0058213c: jal 0x586c90
    a0 = v1 + 0xe10;                                            // 0x00582140: addiu $a0, $v1, 0xe10
    a0 = s0;                                                    // 0x00582144: move $a0, $s0
label_0x582148:
    func_00586e50();  // 586e50                                 // 0x00582148: jal 0x586e50
    /* nop */                                                   // 0x0058214c: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00582150: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00582154: lq $s0, 0($sp)
    return;                                                     // 0x00582158: jr $ra
    sp = sp + 0x20;                                             // 0x0058215c: addiu $sp, $sp, 0x20
}