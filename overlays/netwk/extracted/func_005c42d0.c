void func_005c42d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x170;                                           // 0x005c42d0: addiu $sp, $sp, -0x170
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005c42d4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c42d8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c42dc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c42e0: sq $s1, 0x10($sp)
    s2 = sp + 0x50;                                             // 0x005c42e4: addiu $s2, $sp, 0x50
    *(vec128_t*)(sp) = s0;                                      // 0x005c42e8: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005c42ec: move $s1, $a0
    s0 = a1;                                                    // 0x005c42f0: move $s0, $a1
    a0 = s2;                                                    // 0x005c42f4: move $a0, $s2
    a1 = a2;                                                    // 0x005c42f8: move $a1, $a2
    func_0010ac68();  // 10ac68                                 // 0x005c42fc: jal 0x10ac68
    *(uint8_t*)((sp) + 0xd0) = 0;                               // 0x005c4300: sb $zero, 0xd0($sp)
    a1 = 0x60 << 16;                                            // 0x005c4304: lui $a1, 0x60
    a0 = s2;                                                    // 0x005c4308: move $a0, $s2
    func_0010b4b0();  // 10b4b0                                 // 0x005c430c: jal 0x10b4b0
    a1 = 0x005fc9a8;  // a1 + -0x3658                           // 0x005c4310: addiu $a1, $a1, -0x3658
    if (v0 == 0) goto label_0x5c43a8;                           // 0x005c4314: beqz $v0, 0x5c43a8
    s3 = v0;                                                    // 0x005c4318: move $s3, $v0
    a1 = s2;                                                    // 0x005c431c: move $a1, $s2
    a0 = sp + 0xd0;                                             // 0x005c4320: addiu $a0, $sp, 0xd0
    func_0010a860();  // 10a860                                 // 0x005c4324: jal 0x10a860
    *(uint8_t*)(s3) = 0;                                        // 0x005c4328: sb $zero, 0($s3)
    a1 = 0x60 << 16;                                            // 0x005c432c: lui $a1, 0x60
    a0 = sp + 0xd0;                                             // 0x005c4330: addiu $a0, $sp, 0xd0
    func_0010a860();  // 10a860                                 // 0x005c4334: jal 0x10a860
    a1 = 0x005fc9b0;  // a1 + -0x3650                           // 0x005c4338: addiu $a1, $a1, -0x3650
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c433c: lw $v0, -0x5c20($gp)
    s2 = s3 + 2;                                                // 0x005c4340: addiu $s2, $s3, 2
    func_005c84e0();  // 5c84e0                                 // 0x005c4344: jal 0x5c84e0
    a0 = v0 + 0x10d8;                                           // 0x005c4348: addiu $a0, $v0, 0x10d8
    a1 = 0x60 << 16;                                            // 0x005c434c: lui $a1, 0x60
    a2 = v0 + 1;                                                // 0x005c4350: addiu $a2, $v0, 1
    a0 = sp + 0x150;                                            // 0x005c4354: addiu $a0, $sp, 0x150
    func_0010a4d8();  // 10a4d8                                 // 0x005c4358: jal 0x10a4d8
    a1 = 0x005fc680;  // a1 + -0x3980                           // 0x005c435c: addiu $a1, $a1, -0x3980
    at = 0x31 << 16;                                            // 0x005c4360: lui $at, 0x31
    v0 = g_003137dd;  // Global at 0x003137dd                   // 0x005c4364: lbu $v0, 0x37dd($at)
    if (v0 != 0) goto label_0x5c4384;                           // 0x005c4368: bnez $v0, 0x5c4384
    a0 = sp + 0x160;                                            // 0x005c436c: addiu $a0, $sp, 0x160
    a0 = sp + 0x150;                                            // 0x005c4370: addiu $a0, $sp, 0x150
    func_001c2590();  // 1c2590                                 // 0x005c4374: jal 0x1c2590
    a1 = sp + 0x160;                                            // 0x005c4378: addiu $a1, $sp, 0x160
    goto label_0x5c4390;                                        // 0x005c437c: b 0x5c4390
    a0 = sp + 0xd0;                                             // 0x005c4380: addiu $a0, $sp, 0xd0
label_0x5c4384:
    func_0010ac68();  // 10ac68                                 // 0x005c4384: jal 0x10ac68
    a1 = sp + 0x150;                                            // 0x005c4388: addiu $a1, $sp, 0x150
    a0 = sp + 0xd0;                                             // 0x005c438c: addiu $a0, $sp, 0xd0
label_0x5c4390:
    func_0010a860();  // 10a860                                 // 0x005c4390: jal 0x10a860
    a1 = sp + 0x160;                                            // 0x005c4394: addiu $a1, $sp, 0x160
    a1 = 0x60 << 16;                                            // 0x005c4398: lui $a1, 0x60
    a0 = sp + 0xd0;                                             // 0x005c439c: addiu $a0, $sp, 0xd0
    func_0010a860();  // 10a860                                 // 0x005c43a0: jal 0x10a860
    a1 = 0x005fc9b8;  // a1 + -0x3648                           // 0x005c43a4: addiu $a1, $a1, -0x3648
label_0x5c43a8:
    a1 = s2;                                                    // 0x005c43a8: move $a1, $s2
    func_0010a860();  // 10a860                                 // 0x005c43ac: jal 0x10a860
    a0 = sp + 0xd0;                                             // 0x005c43b0: addiu $a0, $sp, 0xd0
    a0 = (int64_t)s1 << 0x30;                                   // 0x005c43b4: dsll32 $a0, $s1, 0x10
    a1 = (int64_t)s0 << 0x30;                                   // 0x005c43b8: dsll32 $a1, $s0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005c43bc: dsra32 $a0, $a0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005c43c0: dsra32 $a1, $a1, 0x10
    a2 = sp + 0xd0;                                             // 0x005c43c4: addiu $a2, $sp, 0xd0
    func_001c2250();  // 1c2250                                 // 0x005c43c8: jal 0x1c2250
    a3 = 0;                                                     // 0x005c43cc: move $a3, $zero
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005c43d0: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005c43d4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c43d8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c43dc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c43e0: lq $s0, 0($sp)
    return;                                                     // 0x005c43e4: jr $ra
    sp = sp + 0x170;                                            // 0x005c43e8: addiu $sp, $sp, 0x170
}