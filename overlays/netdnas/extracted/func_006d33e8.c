void func_006d33e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x1f0;                                           // 0x006d33e8: addiu $sp, $sp, -0x1f0
    *(uint64_t*)((sp) + 0x1d0) = s4;                            // 0x006d33ec: sd $s4, 0x1d0($sp)
    *(uint64_t*)((sp) + 0x1c0) = s3;                            // 0x006d33f0: sd $s3, 0x1c0($sp)
    s4 = 0x75 << 16;                                            // 0x006d33f4: lui $s4, 0x75
    *(uint64_t*)((sp) + 0x1b0) = s2;                            // 0x006d33f8: sd $s2, 0x1b0($sp)
    *(uint64_t*)((sp) + 0x1a0) = s1;                            // 0x006d33fc: sd $s1, 0x1a0($sp)
    s2 = 0;                                                     // 0x006d3400: move $s2, $zero
    *(uint64_t*)((sp) + 0x190) = s0;                            // 0x006d3404: sd $s0, 0x190($sp)
    *(uint64_t*)((sp) + 0x1e0) = ra;                            // 0x006d3408: sd $ra, 0x1e0($sp)
    func_006ccda0();  // 6ccda0                                 // 0x006d340c: jal 0x6ccda0
    s1 = 0x0074c378;  // s4 + -0x3c88                           // 0x006d3410: addiu $s1, $s4, -0x3c88
    func_006dff40();  // 6dff40                                 // 0x006d3414: jal 0x6dff40
    s3 = v0;                                                    // 0x006d3418: move $s3, $v0
    s0 = v0;                                                    // 0x006d341c: move $s0, $v0
    a0 = 5;                                                     // 0x006d3420: addiu $a0, $zero, 5
    a1 = 1;                                                     // 0x006d3424: addiu $a1, $zero, 1
    a2 = s1;                                                    // 0x006d3428: move $a2, $s1
    func_006dfe38();  // 6dfe38                                 // 0x006d342c: jal 0x6dfe38
    a3 = 0x2ae;                                                 // 0x006d3430: addiu $a3, $zero, 0x2ae
    v1 = *(int32_t*)((s3) + 8);                                 // 0x006d3434: lw $v1, 8($s3)
    if (v1 != 0) { *(uint64_t*)(sp) = s0; goto label_0x6d34cc; }  // 0x006d3438: bnezl $v1, 0x6d34cc
    /* (delay slot executed only when the branch above is taken) */  // 0x006d343c: sd $s0, 0($sp)
    a0 = 6;                                                     // 0x006d3440: addiu $a0, $zero, 6
    a1 = 1;                                                     // 0x006d3444: addiu $a1, $zero, 1
    a2 = s1;                                                    // 0x006d3448: move $a2, $s1
    func_006dfe38();  // 6dfe38                                 // 0x006d344c: jal 0x6dfe38
    a3 = 0x2b5;                                                 // 0x006d3450: addiu $a3, $zero, 0x2b5
    a0 = 9;                                                     // 0x006d3454: addiu $a0, $zero, 9
    a1 = 1;                                                     // 0x006d3458: addiu $a1, $zero, 1
    a2 = s1;                                                    // 0x006d345c: move $a2, $s1
    func_006dfe38();  // 6dfe38                                 // 0x006d3460: jal 0x6dfe38
    a3 = 0x2b6;                                                 // 0x006d3464: addiu $a3, $zero, 0x2b6
    v1 = *(int32_t*)((s3) + 8);                                 // 0x006d3468: lw $v1, 8($s3)
    if (v1 != 0) goto label_0x6d34b4;                           // 0x006d346c: bnez $v1, 0x6d34b4
    a2 = s1;                                                    // 0x006d3470: move $a2, $s1
    a0 = 0x6d << 16;                                            // 0x006d3474: lui $a0, 0x6d
    a1 = 0x6d << 16;                                            // 0x006d3478: lui $a1, 0x6d
    a0 = 0x006d33b8;  // a0 + 0x33b8                            // 0x006d347c: addiu $a0, $a0, 0x33b8
    func_006d5748();  // 6d5748                                 // 0x006d3480: jal 0x6d5748
    a1 = 0x006d33d0;  // a1 + 0x33d0                            // 0x006d3484: addiu $a1, $a1, 0x33d0
    *(uint32_t*)((s3) + 8) = v0;                                // 0x006d3488: sw $v0, 8($s3)
    a2 = s1;                                                    // 0x006d348c: move $a2, $s1
    a0 = 0xa;                                                   // 0x006d3490: addiu $a0, $zero, 0xa
    a1 = 1;                                                     // 0x006d3494: addiu $a1, $zero, 1
    func_006dfe38();  // 6dfe38                                 // 0x006d3498: jal 0x6dfe38
    a3 = 0x2bc;                                                 // 0x006d349c: addiu $a3, $zero, 0x2bc
    v1 = *(int32_t*)((s3) + 8);                                 // 0x006d34a0: lw $v1, 8($s3)
    if (v1 != 0) goto label_0x6d34f0;                           // 0x006d34a4: bnez $v1, 0x6d34f0
    v0 = 0x7c << 16;                                            // 0x006d34a8: lui $v0, 0x7c
    goto label_0x6d359c;                                        // 0x006d34ac: b 0x6d359c
    v0 = 0x007c0c20;  // v0 + 0xc20                             // 0x006d34b0: addiu $v0, $v0, 0xc20
label_0x6d34b4:
    a0 = 0xa;                                                   // 0x006d34b4: addiu $a0, $zero, 0xa
    a1 = 1;                                                     // 0x006d34b8: addiu $a1, $zero, 1
    func_006dfe38();  // 6dfe38                                 // 0x006d34bc: jal 0x6dfe38
    a3 = 0x2c9;                                                 // 0x006d34c0: addiu $a3, $zero, 0x2c9
    goto label_0x6d34f0;                                        // 0x006d34c4: b 0x6d34f0
    /* nop */                                                   // 0x006d34c8: nop 
label_0x6d34cc:
    a1 = sp;                                                    // 0x006d34cc: move $a1, $sp
    func_006d5aa0();  // 6d5aa0                                 // 0x006d34d0: jal 0x6d5aa0
    a0 = *(int32_t*)((s3) + 8);                                 // 0x006d34d4: lw $a0, 8($s3)
    s2 = v0;                                                    // 0x006d34d8: move $s2, $v0
    a2 = s1;                                                    // 0x006d34dc: move $a2, $s1
    a0 = 6;                                                     // 0x006d34e0: addiu $a0, $zero, 6
    a1 = 1;                                                     // 0x006d34e4: addiu $a1, $zero, 1
    func_006dfe38();  // 6dfe38                                 // 0x006d34e8: jal 0x6dfe38
    a3 = 0x2d4;                                                 // 0x006d34ec: addiu $a3, $zero, 0x2d4
label_0x6d34f0:
    if (s2 != 0) goto label_0x6d359c;                           // 0x006d34f0: bnez $s2, 0x6d359c
    v0 = s2;                                                    // 0x006d34f4: move $v0, $s2
    func_006e0128();  // 6e0128                                 // 0x006d34f8: jal 0x6e0128
    a0 = 0x190;                                                 // 0x006d34fc: addiu $a0, $zero, 0x190
    s2 = v0;                                                    // 0x006d3500: move $s2, $v0
    if (s2 != 0) { *(uint64_t*)(s2) = s0; goto label_0x6d3518; }  // 0x006d3504: bnezl $s2, 0x6d3518
    /* (delay slot executed only when the branch above is taken) */  // 0x006d3508: sd $s0, 0($s2)
    v0 = 0x7c << 16;                                            // 0x006d350c: lui $v0, 0x7c
    goto label_0x6d359c;                                        // 0x006d3510: b 0x6d359c
    v0 = 0x007c0c20;  // v0 + 0xc20                             // 0x006d3514: addiu $v0, $v0, 0xc20
label_0x6d3518:
    v1 = s2 + 0xc8;                                             // 0x006d3518: addiu $v1, $s2, 0xc8
    *(uint32_t*)((s2) + 0x188) = 0;                             // 0x006d351c: sw $zero, 0x188($s2)
    v0 = s2 + 0x88;                                             // 0x006d3520: addiu $v0, $s2, 0x88
    *(uint32_t*)((s2) + 0x18c) = 0;                             // 0x006d3524: sw $zero, 0x18c($s2)
    a0 = 0xf;                                                   // 0x006d3528: addiu $a0, $zero, 0xf
    /* nop */                                                   // 0x006d352c: nop 
label_0x6d3530:
    *(uint32_t*)(v0) = 0;                                       // 0x006d3530: sw $zero, 0($v0)
    a0 = a0 + -1;                                               // 0x006d3534: addiu $a0, $a0, -1
    *(uint32_t*)(v1) = 0;                                       // 0x006d3538: sw $zero, 0($v1)
    v0 = v0 + 4;                                                // 0x006d353c: addiu $v0, $v0, 4
    v1 = v1 + 4;                                                // 0x006d3540: addiu $v1, $v1, 4
    if (a0 >= 0) goto label_0x6d3530;                           // 0x006d3544: bgez $a0, 0x6d3530
    /* nop */                                                   // 0x006d3548: nop 
    s0 = s4 + -0x3c88;                                          // 0x006d354c: addiu $s0, $s4, -0x3c88
    a0 = 9;                                                     // 0x006d3550: addiu $a0, $zero, 9
    a1 = 1;                                                     // 0x006d3554: addiu $a1, $zero, 1
    a2 = s0;                                                    // 0x006d3558: move $a2, $s0
    func_006dfe38();  // 6dfe38                                 // 0x006d355c: jal 0x6dfe38
    a3 = 0x2ea;                                                 // 0x006d3560: addiu $a3, $zero, 0x2ea
    a0 = *(int32_t*)((s3) + 8);                                 // 0x006d3564: lw $a0, 8($s3)
    func_006d58f8();  // 6d58f8                                 // 0x006d3568: jal 0x6d58f8
    a1 = s2;                                                    // 0x006d356c: move $a1, $s2
    s1 = v0;                                                    // 0x006d3570: move $s1, $v0
    a2 = s0;                                                    // 0x006d3574: move $a2, $s0
    a0 = 0xa;                                                   // 0x006d3578: addiu $a0, $zero, 0xa
    a1 = 1;                                                     // 0x006d357c: addiu $a1, $zero, 1
    func_006dfe38();  // 6dfe38                                 // 0x006d3580: jal 0x6dfe38
    a3 = 0x2f1;                                                 // 0x006d3584: addiu $a3, $zero, 0x2f1
    if (s1 == 0) goto label_0x6d359c;                           // 0x006d3588: beqz $s1, 0x6d359c
    v0 = s2;                                                    // 0x006d358c: move $v0, $s2
    func_006d2e80();  // 6d2e80                                 // 0x006d3590: jal 0x6d2e80
    a0 = s1;                                                    // 0x006d3594: move $a0, $s1
    v0 = s2;                                                    // 0x006d3598: move $v0, $s2
label_0x6d359c:
    ra = *(int64_t*)((sp) + 0x1e0);                             // 0x006d359c: ld $ra, 0x1e0($sp)
    s4 = *(int64_t*)((sp) + 0x1d0);                             // 0x006d35a0: ld $s4, 0x1d0($sp)
    s3 = *(int64_t*)((sp) + 0x1c0);                             // 0x006d35a4: ld $s3, 0x1c0($sp)
    s2 = *(int64_t*)((sp) + 0x1b0);                             // 0x006d35a8: ld $s2, 0x1b0($sp)
    s1 = *(int64_t*)((sp) + 0x1a0);                             // 0x006d35ac: ld $s1, 0x1a0($sp)
    s0 = *(int64_t*)((sp) + 0x190);                             // 0x006d35b0: ld $s0, 0x190($sp)
    return;                                                     // 0x006d35b4: jr $ra
    sp = sp + 0x1f0;                                            // 0x006d35b8: addiu $sp, $sp, 0x1f0
}