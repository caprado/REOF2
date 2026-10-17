void func_006ff250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006ff250: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006ff254: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006ff258: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x006ff25c: move $s2, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006ff260: sd $ra, 0x50($sp)
    s1 = a0;                                                    // 0x006ff264: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006ff268: sd $s3, 0x40($sp)
    if (s1 != 0) goto label_0x6ff27c;                           // 0x006ff26c: bnez $s1, 0x6ff27c
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006ff270: sd $s0, 0x10($sp)
    goto label_0x6ff350;                                        // 0x006ff274: b 0x6ff350
    v0 = 0;                                                     // 0x006ff278: move $v0, $zero
label_0x6ff27c:
    a0 = *(int32_t*)(s1);                                       // 0x006ff27c: lw $a0, 0($s1)
    func_006bde30();  // 6bde30                                 // 0x006ff280: jal 0x6bde30
    a1 = 0;                                                     // 0x006ff284: move $a1, $zero
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006ff288: lw $a0, 4($s1)
    s0 = v0;                                                    // 0x006ff28c: move $s0, $v0
    func_006bec98();  // 6bec98                                 // 0x006ff290: jal 0x6bec98
    a1 = 0;                                                     // 0x006ff294: move $a1, $zero
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006ff298: lw $a0, 8($s1)
    if (a0 == 0) goto label_0x6ff2c8;                           // 0x006ff29c: beqz $a0, 0x6ff2c8
    s0 = s0 + v0;                                               // 0x006ff2a0: addu $s0, $s0, $v0
    v0 = *(int32_t*)(a0);                                       // 0x006ff2a4: lw $v0, 0($a0)
    if (v0 == 0) goto label_0x6ff2c8;                           // 0x006ff2a8: beqz $v0, 0x6ff2c8
    a2 = 0x70 << 16;                                            // 0x006ff2ac: lui $a2, 0x70
    a1 = 0;                                                     // 0x006ff2b0: move $a1, $zero
    a2 = 0x00700308;  // a2 + 0x308                             // 0x006ff2b4: addiu $a2, $a2, 0x308
    a3 = 0x10;                                                  // 0x006ff2b8: addiu $a3, $zero, 0x10
    func_006c0210();  // 6c0210                                 // 0x006ff2bc: jal 0x6c0210
    t0 = 0;                                                     // 0x006ff2c0: move $t0, $zero
    s0 = s0 + v0;                                               // 0x006ff2c4: addu $s0, $s0, $v0
label_0x6ff2c8:
    a0 = 1;                                                     // 0x006ff2c8: addiu $a0, $zero, 1
    a1 = s0;                                                    // 0x006ff2cc: move $a1, $s0
    func_006bf418();  // 6bf418                                 // 0x006ff2d0: jal 0x6bf418
    a2 = 0x10;                                                  // 0x006ff2d4: addiu $a2, $zero, 0x10
    if (s2 == 0) goto label_0x6ff350;                           // 0x006ff2d8: beqz $s2, 0x6ff350
    s3 = v0;                                                    // 0x006ff2dc: move $s3, $v0
    v0 = *(int32_t*)(s2);                                       // 0x006ff2e0: lw $v0, 0($s2)
    a2 = s0;                                                    // 0x006ff2e4: move $a2, $s0
    a0 = sp;                                                    // 0x006ff2e8: move $a0, $sp
    a1 = 1;                                                     // 0x006ff2ec: addiu $a1, $zero, 1
    *(uint32_t*)(sp) = v0;                                      // 0x006ff2f0: sw $v0, 0($sp)
    a3 = 0x10;                                                  // 0x006ff2f4: addiu $a3, $zero, 0x10
    func_006bf270();  // 6bf270                                 // 0x006ff2f8: jal 0x6bf270
    t0 = 0;                                                     // 0x006ff2fc: move $t0, $zero
    a0 = *(int32_t*)(s1);                                       // 0x006ff300: lw $a0, 0($s1)
    func_006bde30();  // 6bde30                                 // 0x006ff304: jal 0x6bde30
    a1 = sp;                                                    // 0x006ff308: move $a1, $sp
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006ff30c: lw $a0, 4($s1)
    func_006bec98();  // 6bec98                                 // 0x006ff310: jal 0x6bec98
    a1 = sp;                                                    // 0x006ff314: move $a1, $sp
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006ff318: lw $a0, 8($s1)
    if (a0 == 0) goto label_0x6ff348;                           // 0x006ff31c: beqz $a0, 0x6ff348
    v1 = *(int32_t*)(sp);                                       // 0x006ff320: lw $v1, 0($sp)
    v0 = *(int32_t*)(a0);                                       // 0x006ff324: lw $v0, 0($a0)
    if (v0 == 0) goto label_0x6ff348;                           // 0x006ff328: beqz $v0, 0x6ff348
    a2 = 0x70 << 16;                                            // 0x006ff32c: lui $a2, 0x70
    a1 = sp;                                                    // 0x006ff330: move $a1, $sp
    a2 = 0x00700308;  // a2 + 0x308                             // 0x006ff334: addiu $a2, $a2, 0x308
    a3 = 0x10;                                                  // 0x006ff338: addiu $a3, $zero, 0x10
    func_006c0210();  // 6c0210                                 // 0x006ff33c: jal 0x6c0210
    t0 = 0;                                                     // 0x006ff340: move $t0, $zero
    v1 = *(int32_t*)(sp);                                       // 0x006ff344: lw $v1, 0($sp)
label_0x6ff348:
    v0 = s3;                                                    // 0x006ff348: move $v0, $s3
    *(uint32_t*)(s2) = v1;                                      // 0x006ff34c: sw $v1, 0($s2)
label_0x6ff350:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006ff350: ld $ra, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006ff354: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006ff358: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006ff35c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006ff360: ld $s0, 0x10($sp)
    return;                                                     // 0x006ff364: jr $ra
    sp = sp + 0x60;                                             // 0x006ff368: addiu $sp, $sp, 0x60
}