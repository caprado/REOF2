void func_00700238() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00700238: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x0070023c: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x00700240: sd $s4, 0x40($sp)
    s5 = 0;                                                     // 0x00700244: move $s5, $zero
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x00700248: sd $s3, 0x30($sp)
    s4 = a1;                                                    // 0x0070024c: move $s4, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x00700250: sd $s1, 0x10($sp)
    s3 = 0;                                                     // 0x00700254: move $s3, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x00700258: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x0070025c: move $s1, $a0
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00700260: sd $ra, 0x60($sp)
    s0 = 0;                                                     // 0x00700264: move $s0, $zero
    if (s1 != 0) goto label_0x700278;                           // 0x00700268: bnez $s1, 0x700278
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0070026c: sd $s2, 0x20($sp)
    goto label_0x70030c;                                        // 0x00700270: b 0x70030c
    v0 = 0;                                                     // 0x00700274: move $v0, $zero
label_0x700278:
    s2 = 0;                                                     // 0x00700278: move $s2, $zero
    /* nop */                                                   // 0x0070027c: nop 
label_0x700280:
    if (s3 == 0) goto label_0x7002b8;                           // 0x00700280: beqz $s3, 0x7002b8
    a0 = 1;                                                     // 0x00700284: addiu $a0, $zero, 1
    a1 = s0;                                                    // 0x00700288: move $a1, $s0
    func_006bf1f8();  // 6bf1f8                                 // 0x0070028c: jal 0x6bf1f8
    a2 = 0x10;                                                  // 0x00700290: addiu $a2, $zero, 0x10
    if (s4 == 0) goto label_0x70030c;                           // 0x00700294: beqz $s4, 0x70030c
    s5 = v0;                                                    // 0x00700298: move $s5, $v0
    s2 = s4;                                                    // 0x0070029c: move $s2, $s4
    a1 = 1;                                                     // 0x007002a0: addiu $a1, $zero, 1
    a0 = s2;                                                    // 0x007002a4: move $a0, $s2
    a2 = s0;                                                    // 0x007002a8: move $a2, $s0
    a3 = 0x10;                                                  // 0x007002ac: addiu $a3, $zero, 0x10
    func_006bf050();  // 6bf050                                 // 0x007002b0: jal 0x6bf050
    t0 = 0;                                                     // 0x007002b4: move $t0, $zero
label_0x7002b8:
    a0 = *(int32_t*)(s1);                                       // 0x007002b8: lw $a0, 0($s1)
    func_006bdeb8();  // 6bdeb8                                 // 0x007002bc: jal 0x6bdeb8
    a1 = s2;                                                    // 0x007002c0: move $a1, $s2
    v1 = *(int64_t*)(s1);                                       // 0x007002c4: ld $v1, 0($s1)
    a0 = -1;                                                    // 0x007002c8: addiu $a0, $zero, -1
    a0 = (int64_t)a0 << 0x20;                                   // 0x007002cc: dsll32 $a0, $a0, 0
    v1 = v1 & a0;                                               // 0x007002d0: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x7002ec;                           // 0x007002d4: beqz $v1, 0x7002ec
    s0 = s0 + v0;                                               // 0x007002d8: addu $s0, $s0, $v0
    a0 = *(int16_t*)((s1) + 4);                                 // 0x007002dc: lh $a0, 4($s1)
    func_006bccd8();  // 6bccd8                                 // 0x007002e0: jal 0x6bccd8
    a1 = s2;                                                    // 0x007002e4: move $a1, $s2
    s0 = s0 + v0;                                               // 0x007002e8: addu $s0, $s0, $v0
label_0x7002ec:
    a0 = *(int32_t*)((s1) + 8);                                 // 0x007002ec: lw $a0, 8($s1)
    a1 = s2;                                                    // 0x007002f0: move $a1, $s2
    func_006bff88();  // 6bff88                                 // 0x007002f4: jal 0x6bff88
    s3 = s3 + 1;                                                // 0x007002f8: addiu $s3, $s3, 1
    s0 = s0 + v0;                                               // 0x007002fc: addu $s0, $s0, $v0
    v0 = 1;                                                     // 0x00700300: addiu $v0, $zero, 1
    if (s3 == v0) goto label_0x700280;                          // 0x00700304: beq $s3, $v0, 0x700280
    v0 = s5;                                                    // 0x00700308: move $v0, $s5
label_0x70030c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0070030c: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x00700310: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x00700314: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x00700318: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0070031c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x00700320: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00700324: ld $s0, 0($sp)
    return;                                                     // 0x00700328: jr $ra
    sp = sp + 0x70;                                             // 0x0070032c: addiu $sp, $sp, 0x70
}