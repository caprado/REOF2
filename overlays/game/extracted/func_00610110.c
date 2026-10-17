void func_00610110() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00610110: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00610114: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00610118: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0061011c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00610120: sq $s2, 0x20($sp)
    s3 = t0;                                                    // 0x00610124: move $s3, $t0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00610128: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0061012c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00610130: move $s1, $a0
    s2 = *(int32_t*)(a0);                                       // 0x00610134: lw $s2, 0($a0)
    if (s2 != 0) goto label_0x610148;                           // 0x00610138: bnez $s2, 0x610148
    s1 = s1 + 4;                                                // 0x0061013c: addiu $s1, $s1, 4
    goto label_0x61020c;                                        // 0x00610140: b 0x61020c
    v0 = 0;                                                     // 0x00610144: move $v0, $zero
label_0x610148:
    s0 = a0;                                                    // 0x00610148: move $s0, $a0
    t2 = 0;                                                     // 0x0061014c: move $t2, $zero
    goto label_0x6101d8;                                        // 0x00610150: b 0x6101d8
    v1 = 1;                                                     // 0x00610154: addiu $v1, $zero, 1
label_0x610158:
    v0 = *(int32_t*)(s1);                                       // 0x00610158: lw $v0, 0($s1)
    a1 = s0 + v0;                                               // 0x0061015c: addu $a1, $s0, $v0
    v0 = *(int32_t*)(a1);                                       // 0x00610160: lw $v0, 0($a1)
    if (v0 == 0) goto label_0x6101d0;                           // 0x00610164: beqz $v0, 0x6101d0
    s1 = s1 + 4;                                                // 0x00610168: addiu $s1, $s1, 4
    *(uint8_t*)(a2) = v1;                                       // 0x0061016c: sb $v1, 0($a2)
    t1 = 0;                                                     // 0x00610170: move $t1, $zero
    FPU_F2 = *(float*)((a1) + 4);  // Load float                // 0x00610174: lwc1 $f2, 4($a1)
    t0 = 0;                                                     // 0x00610178: move $t0, $zero
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x0061017c: lwc1 $f1, 8($a1)
    FPU_F0 = *(float*)((a1) + 0xc);  // Load float              // 0x00610180: lwc1 $f0, 0xc($a1)
    *(float*)((a2) + 4) = FPU_F2;  // Store float               // 0x00610184: swc1 $f2, 4($a2)
    *(float*)((a2) + 8) = FPU_F1;  // Store float               // 0x00610188: swc1 $f1, 8($a2)
    *(float*)((a2) + 0xc) = FPU_F0;  // Store float             // 0x0061018c: swc1 $f0, 0xc($a2)
    v0 = *(int32_t*)((a1) + 0x24);                              // 0x00610190: lw $v0, 0x24($a1)
    *(uint16_t*)((a2) + 2) = v0;                                // 0x00610194: sh $v0, 2($a2)
    v0 = t1 << 2;                                               // 0x00610198: sll $v0, $t1, 2
label_0x61019c:
    v0 = a1 + v0;                                               // 0x0061019c: addu $v0, $a1, $v0
    a0 = *(int32_t*)((v0) + 0x10);                              // 0x006101a0: lw $a0, 0x10($v0)
    if (a0 < 0) goto label_0x6101bc;                            // 0x006101a4: bltz $a0, 0x6101bc
    at = ((unsigned)a0 < (unsigned)s2) ? 1 : 0;                 // 0x006101a8: sltu $at, $a0, $s2
    if (at == 0) goto label_0x6101bc;                           // 0x006101ac: beqz $at, 0x6101bc
    v0 = a2 + t0;                                               // 0x006101b0: addu $v0, $a2, $t0
    *(uint8_t*)((v0) + 0x14) = a0;                              // 0x006101b4: sb $a0, 0x14($v0)
    t0 = t0 + 1;                                                // 0x006101b8: addiu $t0, $t0, 1
label_0x6101bc:
    t1 = t1 + 1;                                                // 0x006101bc: addiu $t1, $t1, 1
    v0 = ((unsigned)t1 < (unsigned)4) ? 1 : 0;                  // 0x006101c0: sltiu $v0, $t1, 4
    if (v0 != 0) goto label_0x61019c;                           // 0x006101c4: bnez $v0, 0x61019c
    v0 = t1 << 2;                                               // 0x006101c8: sll $v0, $t1, 2
    *(uint8_t*)((a2) + 1) = t0;                                 // 0x006101cc: sb $t0, 1($a2)
label_0x6101d0:
    t2 = t2 + 1;                                                // 0x006101d0: addiu $t2, $t2, 1
    a2 = a2 + 0x40;                                             // 0x006101d4: addiu $a2, $a2, 0x40
label_0x6101d8:
    v0 = ((unsigned)t2 < (unsigned)s2) ? 1 : 0;                 // 0x006101d8: sltu $v0, $t2, $s2
    if (v0 != 0) goto label_0x610158;                           // 0x006101dc: bnez $v0, 0x610158
    s4 = lo = (uint64_t)a3 * a3; hi = high32;                   // 0x006101e0: mult $s4, $a3, $a3
    a0 = s3;                                                    // 0x006101e4: move $a0, $s3
    a1 = 0xff;                                                  // 0x006101e8: addiu $a1, $zero, 0xff
    func_00107c70();  // 107c70                                 // 0x006101ec: jal 0x107c70
    a2 = s4;                                                    // 0x006101f0: move $a2, $s4
    v0 = *(int32_t*)(s1);                                       // 0x006101f4: lw $v0, 0($s1)
    a0 = s3;                                                    // 0x006101f8: move $a0, $s3
    a2 = s4;                                                    // 0x006101fc: move $a2, $s4
    func_00107ab8();  // 107ab8                                 // 0x00610200: jal 0x107ab8
    a1 = s0 + v0;                                               // 0x00610204: addu $a1, $s0, $v0
    v0 = s2;                                                    // 0x00610208: move $v0, $s2
label_0x61020c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0061020c: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00610210: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00610214: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00610218: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0061021c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00610220: lq $s0, 0($sp)
    return;                                                     // 0x00610224: jr $ra
    sp = sp + 0x60;                                             // 0x00610228: addiu $sp, $sp, 0x60
}