void func_00678580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00678580: addiu $sp, $sp, -0x30
    v0 = 0x3f80 << 16;                                          // 0x00678584: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00678588: sd $ra, 0x20($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067858c: mtc1 $v0, $f12
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00678590: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00678594: sq $s0, 0($sp)
    s1 = *(int32_t*)((a0) + 0x24);                              // 0x00678598: lw $s1, 0x24($a0)
    func_0055eb00();  // 55eb00                                 // 0x0067859c: jal 0x55eb00
    s0 = a0;                                                    // 0x006785a0: move $s0, $a0
    if (s1 != 0) goto label_0x6785bc;                           // 0x006785a4: bnez $s1, 0x6785bc
    a0 = s0;                                                    // 0x006785a8: move $a0, $s0
    func_00685230();  // 685230                                 // 0x006785ac: jal 0x685230
    /* nop */                                                   // 0x006785b0: nop 
    goto label_0x67863c;                                        // 0x006785b4: b 0x67863c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006785b8: ld $ra, 0x20($sp)
label_0x6785bc:
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x006785bc: lw $v0, 0xbb8($s1)
    v0 = v0 & 0x800;                                            // 0x006785c0: andi $v0, $v0, 0x800
    if (v0 != 0) goto label_0x6785dc;                           // 0x006785c4: bnez $v0, 0x6785dc
    v0 = 0x4120 << 16;                                          // 0x006785c8: lui $v0, 0x4120
    func_00685230();  // 685230                                 // 0x006785cc: jal 0x685230
    a0 = s0;                                                    // 0x006785d0: move $a0, $s0
    goto label_0x678638;                                        // 0x006785d4: b 0x678638
    /* nop */                                                   // 0x006785d8: nop 
label_0x6785dc:
    a2 = 0x72 << 16;                                            // 0x006785dc: lui $a2, 0x72
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006785e0: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x006785e4: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x006785e8: addiu $a1, $s0, 0xc60
    func_00615db0();  // 615db0                                 // 0x006785ec: jal 0x615db0
    a2 = 0x007267c8;  // a2 + 0x67c8                            // 0x006785f0: addiu $a2, $a2, 0x67c8
    v1 = *(int16_t*)((s0) + 0x9a);                              // 0x006785f4: lh $v1, 0x9a($s0)
    a0 = s0;                                                    // 0x006785f8: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x006785fc: lh $v0, 0x92($s0)
    a2 = 0x400;                                                 // 0x00678600: addiu $a2, $zero, 0x400
    v0 = v1 - v0;                                               // 0x00678604: subu $v0, $v1, $v0
    a1 = (int64_t)v0 << 0x30;                                   // 0x00678608: dsll32 $a1, $v0, 0x10
    func_00614d00();  // 614d00                                 // 0x0067860c: jal 0x614d00
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00678610: dsra32 $a1, $a1, 0x10
    if (v0 == 0) goto label_0x678638;                           // 0x00678614: beqz $v0, 0x678638
    /* nop */                                                   // 0x00678618: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0067861c: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00678620: move $a0, $s0
    a1 = 0x32;                                                  // 0x00678624: addiu $a1, $zero, 0x32
    a2 = 0;                                                     // 0x00678628: move $a2, $zero
    v0 = v0 + 1;                                                // 0x0067862c: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x00678630: jal 0x686670
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00678634: sb $v0, 0xa($s0)
label_0x678638:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00678638: ld $ra, 0x20($sp)
label_0x67863c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0067863c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00678640: lq $s0, 0($sp)
    return;                                                     // 0x00678644: jr $ra
    sp = sp + 0x30;                                             // 0x00678648: addiu $sp, $sp, 0x30
}