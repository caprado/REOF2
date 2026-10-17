void func_00571620() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x00571620: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x00571624: sd $ra, 0xb0($sp)
    *(vec128_t*)((sp) + 0xa0) = s7;                             // 0x00571628: sq $s7, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = s6;                             // 0x0057162c: sq $s6, 0x90($sp)
    s7 = t2;                                                    // 0x00571630: move $s7, $t2
    *(vec128_t*)((sp) + 0x80) = s5;                             // 0x00571634: sq $s5, 0x80($sp)
    s6 = t1;                                                    // 0x00571638: move $s6, $t1
    *(vec128_t*)((sp) + 0x70) = s4;                             // 0x0057163c: sq $s4, 0x70($sp)
    s5 = a0;                                                    // 0x00571640: move $s5, $a0
    *(vec128_t*)((sp) + 0x60) = s3;                             // 0x00571644: sq $s3, 0x60($sp)
    s4 = a1;                                                    // 0x00571648: move $s4, $a1
    *(vec128_t*)((sp) + 0x50) = s2;                             // 0x0057164c: sq $s2, 0x50($sp)
    s3 = a2;                                                    // 0x00571650: move $s3, $a2
    *(vec128_t*)((sp) + 0x40) = s1;                             // 0x00571654: sq $s1, 0x40($sp)
    a0 = a2 & 0xffff;                                           // 0x00571658: andi $a0, $a2, 0xffff
    *(vec128_t*)((sp) + 0x30) = s0;                             // 0x0057165c: sq $s0, 0x30($sp)
    s1 = t0;                                                    // 0x00571660: move $s1, $t0
    s0 = t3;                                                    // 0x00571664: move $s0, $t3
    s2 = a3;                                                    // 0x00571668: move $s2, $a3
    func_005720e0();  // 5720e0                                 // 0x0057166c: jal 0x5720e0
    a1 = a3 & 0xffff;                                           // 0x00571670: andi $a1, $a3, 0xffff
    v0 = *(uint8_t*)(s0);                                       // 0x00571674: lbu $v0, 0($s0)
    if (v0 == 0) goto label_0x5716c4;                           // 0x00571678: beqz $v0, 0x5716c4
    /* nop */                                                   // 0x0057167c: nop 
    *(uint64_t*)(sp) = 0;                                       // 0x00571680: sd $zero, 0($sp)
    v0 = 0x5f << 16;                                            // 0x00571684: lui $v0, 0x5f
    v0 = 0x005f1d98;  // v0 + 0x1d98                            // 0x00571688: addiu $v0, $v0, 0x1d98
    *(uint64_t*)((sp) + 8) = 0;                                 // 0x0057168c: sd $zero, 8($sp)
    *(uint64_t*)((sp) + 0x10) = v0;                             // 0x00571690: sd $v0, 0x10($sp)
    a0 = 0xd;                                                   // 0x00571694: addiu $a0, $zero, 0xd
    *(uint64_t*)((sp) + 0x18) = s0;                             // 0x00571698: sd $s0, 0x18($sp)
    a1 = 4;                                                     // 0x0057169c: addiu $a1, $zero, 4
    *(uint64_t*)((sp) + 0x20) = v0;                             // 0x005716a0: sd $v0, 0x20($sp)
    a2 = s5;                                                    // 0x005716a4: move $a2, $s5
    v0 = 0xff00 << 16;                                          // 0x005716a8: lui $v0, 0xff00
    a3 = s4;                                                    // 0x005716ac: move $a3, $s4
    t0 = s3;                                                    // 0x005716b0: move $t0, $s3
    t1 = s2;                                                    // 0x005716b4: move $t1, $s2
    t3 = s1;                                                    // 0x005716b8: move $t3, $s1
    func_00563530();  // 563530                                 // 0x005716bc: jal 0x563530
    t2 = 0xff000001;  // v0 | 1                                 // 0x005716c0: ori $t2, $v0, 1
label_0x5716c4:
    *(uint64_t*)(sp) = s7;                                      // 0x005716c4: sd $s7, 0($sp)
    v0 = 0x5f << 16;                                            // 0x005716c8: lui $v0, 0x5f
    *(uint64_t*)((sp) + 8) = 0;                                 // 0x005716cc: sd $zero, 8($sp)
    v0 = 0x005f1d98;  // v0 + 0x1d98                            // 0x005716d0: addiu $v0, $v0, 0x1d98
    *(uint64_t*)((sp) + 0x10) = v0;                             // 0x005716d4: sd $v0, 0x10($sp)
    a2 = s5;                                                    // 0x005716d8: move $a2, $s5
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x005716dc: sd $v0, 0x18($sp)
    a3 = s4;                                                    // 0x005716e0: move $a3, $s4
    t0 = s3;                                                    // 0x005716e4: move $t0, $s3
    t1 = s2;                                                    // 0x005716e8: move $t1, $s2
    t2 = s6;                                                    // 0x005716ec: move $t2, $s6
    t3 = s1;                                                    // 0x005716f0: move $t3, $s1
    a0 = 0xf;                                                   // 0x005716f4: addiu $a0, $zero, 0xf
    a1 = 1;                                                     // 0x005716f8: addiu $a1, $zero, 1
    func_00563530();  // 563530                                 // 0x005716fc: jal 0x563530
    *(uint64_t*)((sp) + 0x20) = v0;                             // 0x00571700: sd $v0, 0x20($sp)
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x00571704: ld $ra, 0xb0($sp)
    s7 = *(vec128_t*)((sp) + 0xa0);                             // 0x00571708: lq $s7, 0xa0($sp)
    s6 = *(vec128_t*)((sp) + 0x90);                             // 0x0057170c: lq $s6, 0x90($sp)
    s5 = *(vec128_t*)((sp) + 0x80);                             // 0x00571710: lq $s5, 0x80($sp)
    s4 = *(vec128_t*)((sp) + 0x70);                             // 0x00571714: lq $s4, 0x70($sp)
    s3 = *(vec128_t*)((sp) + 0x60);                             // 0x00571718: lq $s3, 0x60($sp)
    s2 = *(vec128_t*)((sp) + 0x50);                             // 0x0057171c: lq $s2, 0x50($sp)
    s1 = *(vec128_t*)((sp) + 0x40);                             // 0x00571720: lq $s1, 0x40($sp)
    s0 = *(vec128_t*)((sp) + 0x30);                             // 0x00571724: lq $s0, 0x30($sp)
    return;                                                     // 0x00571728: jr $ra
    sp = sp + 0xc0;                                             // 0x0057172c: addiu $sp, $sp, 0xc0
}