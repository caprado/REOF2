void func_006ff180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006ff180: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006ff184: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006ff188: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x006ff18c: move $s2, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006ff190: sd $ra, 0x50($sp)
    s1 = a0;                                                    // 0x006ff194: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006ff198: sd $s3, 0x40($sp)
    if (s1 != 0) goto label_0x6ff1ac;                           // 0x006ff19c: bnez $s1, 0x6ff1ac
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006ff1a0: sd $s0, 0x10($sp)
    goto label_0x6ff280;                                        // 0x006ff1a4: b 0x6ff280
    v0 = 0;                                                     // 0x006ff1a8: move $v0, $zero
label_0x6ff1ac:
    a0 = *(int32_t*)(s1);                                       // 0x006ff1ac: lw $a0, 0($s1)
    func_006bda38();  // 6bda38                                 // 0x006ff1b0: jal 0x6bda38
    a1 = 0;                                                     // 0x006ff1b4: move $a1, $zero
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006ff1b8: lw $a0, 4($s1)
    s0 = v0;                                                    // 0x006ff1bc: move $s0, $v0
    func_006bea78();  // 6bea78                                 // 0x006ff1c0: jal 0x6bea78
    a1 = 0;                                                     // 0x006ff1c4: move $a1, $zero
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006ff1c8: lw $a0, 8($s1)
    if (a0 == 0) goto label_0x6ff1f8;                           // 0x006ff1cc: beqz $a0, 0x6ff1f8
    s0 = s0 + v0;                                               // 0x006ff1d0: addu $s0, $s0, $v0
    v0 = *(int32_t*)(a0);                                       // 0x006ff1d4: lw $v0, 0($a0)
    if (v0 == 0) goto label_0x6ff1f8;                           // 0x006ff1d8: beqz $v0, 0x6ff1f8
    a2 = 0x70 << 16;                                            // 0x006ff1dc: lui $a2, 0x70
    a1 = 0;                                                     // 0x006ff1e0: move $a1, $zero
    a2 = 0x00700238;  // a2 + 0x238                             // 0x006ff1e4: addiu $a2, $a2, 0x238
    a3 = 0x10;                                                  // 0x006ff1e8: addiu $a3, $zero, 0x10
    func_006bfff0();  // 6bfff0                                 // 0x006ff1ec: jal 0x6bfff0
    t0 = 0;                                                     // 0x006ff1f0: move $t0, $zero
    s0 = s0 + v0;                                               // 0x006ff1f4: addu $s0, $s0, $v0
label_0x6ff1f8:
    a0 = 1;                                                     // 0x006ff1f8: addiu $a0, $zero, 1
    a1 = s0;                                                    // 0x006ff1fc: move $a1, $s0
    func_006bf1f8();  // 6bf1f8                                 // 0x006ff200: jal 0x6bf1f8
    a2 = 0x10;                                                  // 0x006ff204: addiu $a2, $zero, 0x10
    if (s2 == 0) goto label_0x6ff280;                           // 0x006ff208: beqz $s2, 0x6ff280
    s3 = v0;                                                    // 0x006ff20c: move $s3, $v0
    v0 = *(int32_t*)(s2);                                       // 0x006ff210: lw $v0, 0($s2)
    a2 = s0;                                                    // 0x006ff214: move $a2, $s0
    a0 = sp;                                                    // 0x006ff218: move $a0, $sp
    a1 = 1;                                                     // 0x006ff21c: addiu $a1, $zero, 1
    *(uint32_t*)(sp) = v0;                                      // 0x006ff220: sw $v0, 0($sp)
    a3 = 0x10;                                                  // 0x006ff224: addiu $a3, $zero, 0x10
    func_006bf050();  // 6bf050                                 // 0x006ff228: jal 0x6bf050
    t0 = 0;                                                     // 0x006ff22c: move $t0, $zero
    a0 = *(int32_t*)(s1);                                       // 0x006ff230: lw $a0, 0($s1)
    func_006bda38();  // 6bda38                                 // 0x006ff234: jal 0x6bda38
    a1 = sp;                                                    // 0x006ff238: move $a1, $sp
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006ff23c: lw $a0, 4($s1)
    func_006bea78();  // 6bea78                                 // 0x006ff240: jal 0x6bea78
    a1 = sp;                                                    // 0x006ff244: move $a1, $sp
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006ff248: lw $a0, 8($s1)
    if (a0 == 0) goto label_0x6ff278;                           // 0x006ff24c: beqz $a0, 0x6ff278
    v1 = *(int32_t*)(sp);                                       // 0x006ff250: lw $v1, 0($sp)
    v0 = *(int32_t*)(a0);                                       // 0x006ff254: lw $v0, 0($a0)
    if (v0 == 0) goto label_0x6ff278;                           // 0x006ff258: beqz $v0, 0x6ff278
    a2 = 0x70 << 16;                                            // 0x006ff25c: lui $a2, 0x70
    a1 = sp;                                                    // 0x006ff260: move $a1, $sp
    a2 = 0x00700238;  // a2 + 0x238                             // 0x006ff264: addiu $a2, $a2, 0x238
    a3 = 0x10;                                                  // 0x006ff268: addiu $a3, $zero, 0x10
    func_006bfff0();  // 6bfff0                                 // 0x006ff26c: jal 0x6bfff0
    t0 = 0;                                                     // 0x006ff270: move $t0, $zero
    v1 = *(int32_t*)(sp);                                       // 0x006ff274: lw $v1, 0($sp)
label_0x6ff278:
    v0 = s3;                                                    // 0x006ff278: move $v0, $s3
    *(uint32_t*)(s2) = v1;                                      // 0x006ff27c: sw $v1, 0($s2)
label_0x6ff280:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006ff280: ld $ra, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006ff284: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006ff288: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006ff28c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006ff290: ld $s0, 0x10($sp)
    return;                                                     // 0x006ff294: jr $ra
    sp = sp + 0x60;                                             // 0x006ff298: addiu $sp, $sp, 0x60
}