void func_006f8fb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006f8fb0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006f8fb4: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006f8fb8: sd $ra, 0x50($sp)
    s2 = a0;                                                    // 0x006f8fbc: move $s2, $a0
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006f8fc0: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006f8fc4: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006f8fc8: sd $s0, 0x10($sp)
    v0 = *(int32_t*)((s2) + 0x54);                              // 0x006f8fcc: lw $v0, 0x54($s2)
    v1 = *(int32_t*)((v0) + 0x184);                             // 0x006f8fd0: lw $v1, 0x184($v0)
    if (v1 != 0) goto label_0x6f90ec;                           // 0x006f8fd4: bnez $v1, 0x6f90ec
    v0 = 1;                                                     // 0x006f8fd8: addiu $v0, $zero, 1
    v0 = *(int32_t*)((s2) + 0xb0);                              // 0x006f8fdc: lw $v0, 0xb0($s2)
    a1 = sp;                                                    // 0x006f8fe0: move $a1, $sp
    a2 = sp | 4;                                                // 0x006f8fe4: ori $a2, $sp, 4
    func_006f58c8();  // 6f58c8                                 // 0x006f8fe8: jal 0x6f58c8
    a0 = *(int32_t*)((v0) + 0xac);                              // 0x006f8fec: lw $a0, 0xac($v0)
    if (v0 != 0) goto label_0x6f9018;                           // 0x006f8ff0: bnez $v0, 0x6f9018
    v0 = *(int32_t*)(sp);                                       // 0x006f8ff4: lw $v0, 0($sp)
    a0 = 0x14;                                                  // 0x006f8ff8: addiu $a0, $zero, 0x14
    a1 = 0xd4;                                                  // 0x006f8ffc: addiu $a1, $zero, 0xd4
    a2 = 0x8a;                                                  // 0x006f9000: addiu $a2, $zero, 0x8a
    a3 = 0;                                                     // 0x006f9004: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f9008: jal 0x6d3230
    t0 = 0;                                                     // 0x006f900c: move $t0, $zero
    goto label_0x6f90ec;                                        // 0x006f9010: b 0x6f90ec
    v0 = 0;                                                     // 0x006f9014: move $v0, $zero
label_0x6f9018:
    v1 = *(int32_t*)((s2) + 0x54);                              // 0x006f9018: lw $v1, 0x54($s2)
    *(uint32_t*)((v1) + 0x18c) = v0;                            // 0x006f901c: sw $v0, 0x18c($v1)
    a0 = *(int32_t*)((s2) + 0x54);                              // 0x006f9020: lw $a0, 0x54($s2)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006f9024: lw $v0, 4($sp)
    *(uint32_t*)((a0) + 0x190) = v0;                            // 0x006f9028: sw $v0, 0x190($a0)
    func_006d4518();  // 6d4518                                 // 0x006f902c: jal 0x6d4518
    a0 = *(int32_t*)(sp);                                       // 0x006f9030: lw $a0, 0($sp)
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006f9034: lw $a0, 4($sp)
    func_006d44e8();  // 6d44e8                                 // 0x006f9038: jal 0x6d44e8
    s0 = v0;                                                    // 0x006f903c: move $s0, $v0
    a0 = *(int32_t*)(sp);                                       // 0x006f9040: lw $a0, 0($sp)
    func_006d4520();  // 6d4520                                 // 0x006f9044: jal 0x6d4520
    s1 = v0;                                                    // 0x006f9048: move $s1, $v0
    s0 = s0 + s1;                                               // 0x006f904c: addu $s0, $s0, $s1
    a0 = s2;                                                    // 0x006f9050: move $a0, $s2
    s0 = s0 + v0;                                               // 0x006f9054: addu $s0, $s0, $v0
    v0 = s0 << 1;                                               // 0x006f9058: sll $v0, $s0, 1
    func_006e9de8();  // 6e9de8                                 // 0x006f905c: jal 0x6e9de8
    s0 = v0 + 1;                                                // 0x006f9060: addiu $s0, $v0, 1
    func_006def58();  // 6def58                                 // 0x006f9064: jal 0x6def58
    a0 = s0;                                                    // 0x006f9068: move $a0, $s0
    s3 = v0;                                                    // 0x006f906c: move $s3, $v0
    if (s3 == 0) goto label_0x6f90d4;                           // 0x006f9070: beqz $s3, 0x6f90d4
    a0 = 0x14;                                                  // 0x006f9074: addiu $a0, $zero, 0x14
    func_006def58();  // 6def58                                 // 0x006f9078: jal 0x6def58
    a0 = s0;                                                    // 0x006f907c: move $a0, $s0
    s1 = v0;                                                    // 0x006f9080: move $s1, $v0
    if (s1 == 0) goto label_0x6f90d0;                           // 0x006f9084: beqz $s1, 0x6f90d0
    a0 = s2;                                                    // 0x006f9088: move $a0, $s2
    v0 = *(int32_t*)((s2) + 0x54);                              // 0x006f908c: lw $v0, 0x54($s2)
    a1 = s3;                                                    // 0x006f9090: move $a1, $s3
    a2 = s1;                                                    // 0x006f9094: move $a2, $s1
    *(uint32_t*)((v0) + 0x184) = s0;                            // 0x006f9098: sw $s0, 0x184($v0)
    a3 = s0;                                                    // 0x006f909c: move $a3, $s0
    v0 = *(int32_t*)((s2) + 0x54);                              // 0x006f90a0: lw $v0, 0x54($s2)
    func_006f8a08();  // 6f8a08                                 // 0x006f90a4: jal 0x6f8a08
    *(uint32_t*)((v0) + 0x188) = s3;                            // 0x006f90a8: sw $s3, 0x188($v0)
    if (v0 == 0) goto label_0x6f90e8;                           // 0x006f90ac: beqz $v0, 0x6f90e8
    a2 = s0;                                                    // 0x006f90b0: move $a2, $s0
    a0 = s1;                                                    // 0x006f90b4: move $a0, $s1
    func_00107c70();  // 107c70                                 // 0x006f90b8: jal 0x107c70
    a1 = 0;                                                     // 0x006f90bc: move $a1, $zero
    func_006defa8();  // 6defa8                                 // 0x006f90c0: jal 0x6defa8
    a0 = s1;                                                    // 0x006f90c4: move $a0, $s1
    goto label_0x6f90ec;                                        // 0x006f90c8: b 0x6f90ec
    v0 = 1;                                                     // 0x006f90cc: addiu $v0, $zero, 1
label_0x6f90d0:
    a0 = 0x14;                                                  // 0x006f90d0: addiu $a0, $zero, 0x14
label_0x6f90d4:
    a1 = 0xd4;                                                  // 0x006f90d4: addiu $a1, $zero, 0xd4
    a2 = 0x21;                                                  // 0x006f90d8: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006f90dc: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f90e0: jal 0x6d3230
    t0 = 0;                                                     // 0x006f90e4: move $t0, $zero
label_0x6f90e8:
    v0 = 0;                                                     // 0x006f90e8: move $v0, $zero
label_0x6f90ec:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006f90ec: ld $ra, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006f90f0: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006f90f4: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006f90f8: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006f90fc: ld $s0, 0x10($sp)
    return;                                                     // 0x006f9100: jr $ra
    sp = sp + 0x60;                                             // 0x006f9104: addiu $sp, $sp, 0x60
}