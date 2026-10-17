void func_006b64e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x006b64e0: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0xa0) = s3;                             // 0x006b64e4: sd $s3, 0xa0($sp)
    *(uint64_t*)((sp) + 0x70) = s0;                             // 0x006b64e8: sd $s0, 0x70($sp)
    s3 = a1;                                                    // 0x006b64ec: move $s3, $a1
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x006b64f0: sd $ra, 0xb0($sp)
    s0 = a0;                                                    // 0x006b64f4: move $s0, $a0
    *(uint64_t*)((sp) + 0x90) = s2;                             // 0x006b64f8: sd $s2, 0x90($sp)
    if (s0 == 0) goto label_0x6b65e0;                           // 0x006b64fc: beqz $s0, 0x6b65e0
    *(uint64_t*)((sp) + 0x80) = s1;                             // 0x006b6500: sd $s1, 0x80($sp)
    if (s3 == 0) goto label_0x6b666c;                           // 0x006b6504: beqz $s3, 0x6b666c
    v0 = -1;                                                    // 0x006b6508: addiu $v0, $zero, -1
    v0 = *(int32_t*)(s0);                                       // 0x006b650c: lw $v0, 0($s0)
    if (v0 == 0) goto label_0x6b666c;                           // 0x006b6510: beqz $v0, 0x6b666c
    v0 = -1;                                                    // 0x006b6514: addiu $v0, $zero, -1
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006b6518: lw $v0, 8($s0)
    if (v0 == 0) goto label_0x6b666c;                           // 0x006b651c: beqz $v0, 0x6b666c
    v0 = -1;                                                    // 0x006b6520: addiu $v0, $zero, -1
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006b6524: lw $v0, 4($s0)
    if (v0 == 0) goto label_0x6b666c;                           // 0x006b6528: beqz $v0, 0x6b666c
    v0 = -1;                                                    // 0x006b652c: addiu $v0, $zero, -1
    func_006b8338();  // 6b8338                                 // 0x006b6530: jal 0x6b8338
    a0 = sp;                                                    // 0x006b6534: move $a0, $sp
    func_0010ae00();  // 10ae00                                 // 0x006b6538: jal 0x10ae00
    a0 = *(int32_t*)(s0);                                       // 0x006b653c: lw $a0, 0($s0)
    a1 = *(int32_t*)(s0);                                       // 0x006b6540: lw $a1, 0($s0)
    a2 = v0;                                                    // 0x006b6544: move $a2, $v0
    func_006b8378();  // 6b8378                                 // 0x006b6548: jal 0x6b8378
    a0 = sp;                                                    // 0x006b654c: move $a0, $sp
    v0 = 0x71 << 16;                                            // 0x006b6550: lui $v0, 0x71
    a0 = sp;                                                    // 0x006b6554: move $a0, $sp
    s2 = 0x00709730;  // v0 + -0x68d0                           // 0x006b6558: addiu $s2, $v0, -0x68d0
    a2 = 1;                                                     // 0x006b655c: addiu $a2, $zero, 1
    func_006b8378();  // 6b8378                                 // 0x006b6560: jal 0x6b8378
    a1 = s2;                                                    // 0x006b6564: move $a1, $s2
    func_0010ae00();  // 10ae00                                 // 0x006b6568: jal 0x10ae00
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006b656c: lw $a0, 4($s0)
    a1 = *(int32_t*)((s0) + 4);                                 // 0x006b6570: lw $a1, 4($s0)
    a2 = v0;                                                    // 0x006b6574: move $a2, $v0
    func_006b8378();  // 6b8378                                 // 0x006b6578: jal 0x6b8378
    a0 = sp;                                                    // 0x006b657c: move $a0, $sp
    a0 = sp;                                                    // 0x006b6580: move $a0, $sp
    a1 = s2;                                                    // 0x006b6584: move $a1, $s2
    func_006b8378();  // 6b8378                                 // 0x006b6588: jal 0x6b8378
    a2 = 1;                                                     // 0x006b658c: addiu $a2, $zero, 1
    func_0010ae00();  // 10ae00                                 // 0x006b6590: jal 0x10ae00
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006b6594: lw $a0, 8($s0)
    a1 = *(int32_t*)((s0) + 8);                                 // 0x006b6598: lw $a1, 8($s0)
    a2 = v0;                                                    // 0x006b659c: move $a2, $v0
    func_006b8378();  // 6b8378                                 // 0x006b65a0: jal 0x6b8378
    a0 = sp;                                                    // 0x006b65a4: move $a0, $sp
    s1 = sp + 0x60;                                             // 0x006b65a8: addiu $s1, $sp, 0x60
    a1 = sp;                                                    // 0x006b65ac: move $a1, $sp
    func_006b8468();  // 6b8468                                 // 0x006b65b0: jal 0x6b8468
    a0 = s1;                                                    // 0x006b65b4: move $a0, $s1
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x006b65b8: lw $v1, 0x1c($s0)
    v0 = 2;                                                     // 0x006b65bc: addiu $v0, $zero, 2
    if (v1 != v0) { a0 = s1; goto label_0x6b6660; }             // 0x006b65c0: bnel $v1, $v0, 0x6b6660
    /* (delay slot executed only when the branch above is taken) */  // 0x006b65c4: move $a0, $s1
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006b65c8: lw $v0, 0x10($s0)
    if (v0 == 0) goto label_0x6b666c;                           // 0x006b65cc: beqz $v0, 0x6b666c
    v0 = -1;                                                    // 0x006b65d0: addiu $v0, $zero, -1
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x006b65d4: lw $v0, 0x14($s0)
    if (v0 != 0) goto label_0x6b65e8;                           // 0x006b65d8: bnez $v0, 0x6b65e8
    /* nop */                                                   // 0x006b65dc: nop 
label_0x6b65e0:
    goto label_0x6b666c;                                        // 0x006b65e0: b 0x6b666c
    v0 = -1;                                                    // 0x006b65e4: addiu $v0, $zero, -1
label_0x6b65e8:
    func_006b8338();  // 6b8338                                 // 0x006b65e8: jal 0x6b8338
    a0 = sp;                                                    // 0x006b65ec: move $a0, $sp
    a0 = sp;                                                    // 0x006b65f0: move $a0, $sp
    a1 = s1;                                                    // 0x006b65f4: move $a1, $s1
    func_006b8378();  // 6b8378                                 // 0x006b65f8: jal 0x6b8378
    a2 = 0x10;                                                  // 0x006b65fc: addiu $a2, $zero, 0x10
    a0 = sp;                                                    // 0x006b6600: move $a0, $sp
    a1 = s2;                                                    // 0x006b6604: move $a1, $s2
    func_006b8378();  // 6b8378                                 // 0x006b6608: jal 0x6b8378
    a2 = 1;                                                     // 0x006b660c: addiu $a2, $zero, 1
    func_0010ae00();  // 10ae00                                 // 0x006b6610: jal 0x10ae00
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006b6614: lw $a0, 0x10($s0)
    a1 = *(int32_t*)((s0) + 0x10);                              // 0x006b6618: lw $a1, 0x10($s0)
    a2 = v0;                                                    // 0x006b661c: move $a2, $v0
    func_006b8378();  // 6b8378                                 // 0x006b6620: jal 0x6b8378
    a0 = sp;                                                    // 0x006b6624: move $a0, $sp
    a1 = s2;                                                    // 0x006b6628: move $a1, $s2
    a0 = sp;                                                    // 0x006b662c: move $a0, $sp
    func_006b8378();  // 6b8378                                 // 0x006b6630: jal 0x6b8378
    a2 = 1;                                                     // 0x006b6634: addiu $a2, $zero, 1
    func_0010ae00();  // 10ae00                                 // 0x006b6638: jal 0x10ae00
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006b663c: lw $a0, 0x14($s0)
    a1 = *(int32_t*)((s0) + 0x14);                              // 0x006b6640: lw $a1, 0x14($s0)
    a2 = v0;                                                    // 0x006b6644: move $a2, $v0
    func_006b8378();  // 6b8378                                 // 0x006b6648: jal 0x6b8378
    a0 = sp;                                                    // 0x006b664c: move $a0, $sp
    a0 = s1;                                                    // 0x006b6650: move $a0, $s1
    func_006b8468();  // 6b8468                                 // 0x006b6654: jal 0x6b8468
    a1 = sp;                                                    // 0x006b6658: move $a1, $sp
    a0 = s1;                                                    // 0x006b665c: move $a0, $s1
label_0x6b6660:
    func_006b6488();  // 6b6488                                 // 0x006b6660: jal 0x6b6488
    a1 = s3;                                                    // 0x006b6664: move $a1, $s3
    v0 = 0;                                                     // 0x006b6668: move $v0, $zero
label_0x6b666c:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006b666c: ld $ra, 0xb0($sp)
    s3 = *(int64_t*)((sp) + 0xa0);                              // 0x006b6670: ld $s3, 0xa0($sp)
    s2 = *(int64_t*)((sp) + 0x90);                              // 0x006b6674: ld $s2, 0x90($sp)
    s1 = *(int64_t*)((sp) + 0x80);                              // 0x006b6678: ld $s1, 0x80($sp)
    s0 = *(int64_t*)((sp) + 0x70);                              // 0x006b667c: ld $s0, 0x70($sp)
    return;                                                     // 0x006b6680: jr $ra
    sp = sp + 0xc0;                                             // 0x006b6684: addiu $sp, $sp, 0xc0
}