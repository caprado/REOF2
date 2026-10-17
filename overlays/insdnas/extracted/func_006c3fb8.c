void func_006c3fb8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c3fb8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c3fbc: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x006c3fc0: move $s0, $a1
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006c3fc4: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006c3fc8: sd $s4, 0x30($sp)
    s4 = 0;                                                     // 0x006c3fcc: move $s4, $zero
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x006c3fd0: sd $s5, 0x38($sp)
    s5 = a0;                                                    // 0x006c3fd4: move $s5, $a0
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x006c3fd8: sd $s6, 0x40($sp)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006c3fdc: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c3fe0: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006c3fe4: sd $ra, 0x48($sp)
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x006c3fe8: lw $v1, 0x18($s0)
    *(uint32_t*)(sp) = 0;                                       // 0x006c3fec: sw $zero, 0($sp)
    v0 = v1 << 1;                                               // 0x006c3ff0: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x006c3ff4: addu $v0, $v0, $v1
    s6 = v0 + 2;                                                // 0x006c3ff8: addiu $s6, $v0, 2
    goto label_0x6c4218;                                        // 0x006c3ffc: b 0x6c4218
    s3 = s6 << 2;                                               // 0x006c4000: sll $s3, $s6, 2
    /* nop */                                                   // 0x006c4004: nop 
label_0x6c4008:
    a0 = s5;                                                    // 0x006c4008: move $a0, $s5
    a2 = *(int32_t*)((s0) + 0x18);                              // 0x006c400c: lw $a2, 0x18($s0)
    a1 = a1 + 0x1c;                                             // 0x006c4010: addiu $a1, $a1, 0x1c
    func_006bcd08();  // 6bcd08                                 // 0x006c4014: jal 0x6bcd08
    a2 = a2 << 3;                                               // 0x006c4018: sll $a2, $a2, 3
    s2 = v0;                                                    // 0x006c401c: move $s2, $v0
    if (s2 != 0) goto label_0x6c425c;                           // 0x006c4020: bnez $s2, 0x6c425c
    a1 = *(int32_t*)(sp);                                       // 0x006c4024: lw $a1, 0($sp)
    a0 = s5;                                                    // 0x006c4028: move $a0, $s5
    a2 = *(int32_t*)((s0) + 0x18);                              // 0x006c402c: lw $a2, 0x18($s0)
    a1 = a1 + 0x20;                                             // 0x006c4030: addiu $a1, $a1, 0x20
    func_006bcd08();  // 6bcd08                                 // 0x006c4034: jal 0x6bcd08
    a2 = a2 << 3;                                               // 0x006c4038: sll $a2, $a2, 3
    s2 = v0;                                                    // 0x006c403c: move $s2, $v0
    if (s2 != 0) goto label_0x6c425c;                           // 0x006c4040: bnez $s2, 0x6c425c
    a1 = *(int32_t*)(sp);                                       // 0x006c4044: lw $a1, 0($sp)
    a2 = *(int32_t*)((s0) + 0x18);                              // 0x006c4048: lw $a2, 0x18($s0)
    a0 = s5;                                                    // 0x006c404c: move $a0, $s5
    a2 = a2 + -1;                                               // 0x006c4050: addiu $a2, $a2, -1
    a1 = a1 + 0x24;                                             // 0x006c4054: addiu $a1, $a1, 0x24
    func_006bcd08();  // 6bcd08                                 // 0x006c4058: jal 0x6bcd08
    a2 = a2 << 3;                                               // 0x006c405c: sll $a2, $a2, 3
    s2 = v0;                                                    // 0x006c4060: move $s2, $v0
    if (s2 != 0) goto label_0x6c425c;                           // 0x006c4064: bnez $s2, 0x6c425c
    v0 = s0 + 8;                                                // 0x006c4068: addiu $v0, $s0, 8
    v1 = s0 + 0x10;                                             // 0x006c406c: addiu $v1, $s0, 0x10
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006c4070: sw $v0, 4($s1)
    s3 = 3;                                                     // 0x006c4074: addiu $s3, $zero, 3
    *(uint32_t*)((s1) + 8) = v1;                                // 0x006c4078: sw $v1, 8($s1)
    t0 = 0;                                                     // 0x006c407c: move $t0, $zero
    *(uint32_t*)(s1) = s0;                                      // 0x006c4080: sw $s0, 0($s1)
    v1 = *(int32_t*)(sp);                                       // 0x006c4084: lw $v1, 0($sp)
    *(uint32_t*)(s4) = v1;                                      // 0x006c4088: sw $v1, 0($s4)
    v0 = *(int32_t*)(sp);                                       // 0x006c408c: lw $v0, 0($sp)
    v0 = v0 + 8;                                                // 0x006c4090: addiu $v0, $v0, 8
    *(uint32_t*)((s4) + 4) = v0;                                // 0x006c4094: sw $v0, 4($s4)
    v1 = *(int32_t*)(sp);                                       // 0x006c4098: lw $v1, 0($sp)
    v1 = v1 + 0x10;                                             // 0x006c409c: addiu $v1, $v1, 0x10
    *(uint32_t*)((s4) + 8) = v1;                                // 0x006c40a0: sw $v1, 8($s4)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006c40a4: lw $v0, 0x1c($s0)
    *(uint32_t*)((s1) + 0xc) = v0;                              // 0x006c40a8: sw $v0, 0xc($s1)
    v1 = *(int32_t*)(sp);                                       // 0x006c40ac: lw $v1, 0($sp)
    a0 = *(int32_t*)((v1) + 0x1c);                              // 0x006c40b0: lw $a0, 0x1c($v1)
    *(uint32_t*)((s4) + 0xc) = a0;                              // 0x006c40b4: sw $a0, 0xc($s4)
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x006c40b8: lw $v0, 0x18($s0)
    a0 = *(int32_t*)((s0) + 0x20);                              // 0x006c40bc: lw $a0, 0x20($s0)
    v0 = v0 + s3;                                               // 0x006c40c0: addu $v0, $v0, $s3
    v0 = v0 << 2;                                               // 0x006c40c4: sll $v0, $v0, 2
    v0 = v0 + s1;                                               // 0x006c40c8: addu $v0, $v0, $s1
    *(uint32_t*)(v0) = a0;                                      // 0x006c40cc: sw $a0, 0($v0)
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x006c40d0: lw $v1, 0x18($s0)
    a0 = *(int32_t*)(sp);                                       // 0x006c40d4: lw $a0, 0($sp)
    v1 = v1 + s3;                                               // 0x006c40d8: addu $v1, $v1, $s3
    v0 = *(int32_t*)((a0) + 0x20);                              // 0x006c40dc: lw $v0, 0x20($a0)
    v1 = v1 << 2;                                               // 0x006c40e0: sll $v1, $v1, 2
    v1 = v1 + s4;                                               // 0x006c40e4: addu $v1, $v1, $s4
    *(uint32_t*)(v1) = v0;                                      // 0x006c40e8: sw $v0, 0($v1)
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x006c40ec: lw $v1, 0x18($s0)
    v0 = v1 + -1;                                               // 0x006c40f0: addiu $v0, $v1, -1
    if (v0 == s2) goto label_0x6c41bc;                          // 0x006c40f4: beq $v0, $s2, 0x6c41bc
    a3 = 0;                                                     // 0x006c40f8: move $a3, $zero
    v0 = v1 << 1;                                               // 0x006c40fc: sll $v0, $v1, 1
label_0x6c4100:
    a0 = *(int32_t*)((s0) + 0x24);                              // 0x006c4100: lw $a0, 0x24($s0)
    v0 = v0 + s3;                                               // 0x006c4104: addu $v0, $v0, $s3
    t0 = t0 + 1;                                                // 0x006c4108: addiu $t0, $t0, 1
    v0 = v0 << 2;                                               // 0x006c410c: sll $v0, $v0, 2
    a0 = a0 + a3;                                               // 0x006c4110: addu $a0, $a0, $a3
    v0 = v0 + s1;                                               // 0x006c4114: addu $v0, $v0, $s1
    *(uint32_t*)(v0) = a0;                                      // 0x006c4118: sw $a0, 0($v0)
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x006c411c: lw $v1, 0x18($s0)
    v0 = *(int32_t*)(sp);                                       // 0x006c4120: lw $v0, 0($sp)
    v1 = v1 << 1;                                               // 0x006c4124: sll $v1, $v1, 1
    a0 = *(int32_t*)((v0) + 0x24);                              // 0x006c4128: lw $a0, 0x24($v0)
    v1 = v1 + s3;                                               // 0x006c412c: addu $v1, $v1, $s3
    v1 = v1 << 2;                                               // 0x006c4130: sll $v1, $v1, 2
    s3 = s3 + 1;                                                // 0x006c4134: addiu $s3, $s3, 1
    a0 = a0 + a3;                                               // 0x006c4138: addu $a0, $a0, $a3
    a3 = t0 << 3;                                               // 0x006c413c: sll $a3, $t0, 3
    v1 = v1 + s4;                                               // 0x006c4140: addu $v1, $v1, $s4
    a1 = s3 << 2;                                               // 0x006c4144: sll $a1, $s3, 2
    *(uint32_t*)(v1) = a0;                                      // 0x006c4148: sw $a0, 0($v1)
    a2 = a1 + s1;                                               // 0x006c414c: addu $a2, $a1, $s1
    a1 = a1 + s4;                                               // 0x006c4150: addu $a1, $a1, $s4
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006c4154: lw $v0, 0x1c($s0)
    v0 = v0 + a3;                                               // 0x006c4158: addu $v0, $v0, $a3
    *(uint32_t*)(a2) = v0;                                      // 0x006c415c: sw $v0, 0($a2)
    v1 = *(int32_t*)(sp);                                       // 0x006c4160: lw $v1, 0($sp)
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x006c4164: lw $v0, 0x1c($v1)
    v0 = v0 + a3;                                               // 0x006c4168: addu $v0, $v0, $a3
    *(uint32_t*)(a1) = v0;                                      // 0x006c416c: sw $v0, 0($a1)
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x006c4170: lw $v1, 0x18($s0)
    a0 = *(int32_t*)((s0) + 0x20);                              // 0x006c4174: lw $a0, 0x20($s0)
    v1 = s3 + v1;                                               // 0x006c4178: addu $v1, $s3, $v1
    v1 = v1 << 2;                                               // 0x006c417c: sll $v1, $v1, 2
    a0 = a0 + a3;                                               // 0x006c4180: addu $a0, $a0, $a3
    v1 = v1 + s1;                                               // 0x006c4184: addu $v1, $v1, $s1
    *(uint32_t*)(v1) = a0;                                      // 0x006c4188: sw $a0, 0($v1)
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x006c418c: lw $v0, 0x18($s0)
    a0 = *(int32_t*)(sp);                                       // 0x006c4190: lw $a0, 0($sp)
    v0 = s3 + v0;                                               // 0x006c4194: addu $v0, $s3, $v0
    v1 = *(int32_t*)((a0) + 0x20);                              // 0x006c4198: lw $v1, 0x20($a0)
    v0 = v0 << 2;                                               // 0x006c419c: sll $v0, $v0, 2
    v0 = v0 + s4;                                               // 0x006c41a0: addu $v0, $v0, $s4
    v1 = v1 + a3;                                               // 0x006c41a4: addu $v1, $v1, $a3
    *(uint32_t*)(v0) = v1;                                      // 0x006c41a8: sw $v1, 0($v0)
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x006c41ac: lw $v1, 0x18($s0)
    v0 = v1 + -1;                                               // 0x006c41b0: addiu $v0, $v1, -1
    if (t0 != v0) goto label_0x6c4100;                          // 0x006c41b4: bne $t0, $v0, 0x6c4100
    v0 = v1 << 1;                                               // 0x006c41b8: sll $v0, $v1, 1
label_0x6c41bc:
    v0 = *(int32_t*)(sp);                                       // 0x006c41bc: lw $v0, 0($sp)
    s3 = 0;                                                     // 0x006c41c0: move $s3, $zero
    *(uint32_t*)((v0) + 0x18) = v1;                             // 0x006c41c4: sw $v1, 0x18($v0)
    v0 = (s3 < s6) ? 1 : 0;                                     // 0x006c41c8: slt $v0, $s3, $s6
    /* nop */                                                   // 0x006c41cc: nop 
label_0x6c41d0:
    if (v0 == 0) goto label_0x6c425c;                           // 0x006c41d0: beqz $v0, 0x6c425c
    v0 = s3 << 2;                                               // 0x006c41d4: sll $v0, $s3, 2
    s3 = s3 + 1;                                                // 0x006c41d8: addiu $s3, $s3, 1
    v1 = v0 + s1;                                               // 0x006c41dc: addu $v1, $v0, $s1
    v0 = v0 + s4;                                               // 0x006c41e0: addu $v0, $v0, $s4
    a0 = *(int32_t*)(v0);                                       // 0x006c41e4: lw $a0, 0($v0)
    a3 = s1;                                                    // 0x006c41e8: move $a3, $s1
    a1 = *(int32_t*)(v1);                                       // 0x006c41ec: lw $a1, 0($v1)
    t0 = 1;                                                     // 0x006c41f0: addiu $t0, $zero, 1
    a2 = *(int32_t*)(s1);                                       // 0x006c41f4: lw $a2, 0($s1)
    func_006c3910();  // 6c3910                                 // 0x006c41f8: jal 0x6c3910
    t1 = s5;                                                    // 0x006c41fc: move $t1, $s5
    s2 = v0;                                                    // 0x006c4200: move $s2, $v0
    if (s2 == 0) goto label_0x6c41d0;                           // 0x006c4204: beqz $s2, 0x6c41d0
    v0 = (s3 < s6) ? 1 : 0;                                     // 0x006c4208: slt $v0, $s3, $s6
    goto label_0x6c425c;                                        // 0x006c420c: b 0x6c425c
    /* nop */                                                   // 0x006c4210: nop 
    /* nop */                                                   // 0x006c4214: nop 
label_0x6c4218:
    a0 = s3;                                                    // 0x006c4218: move $a0, $s3
    func_006c8dc8();  // 6c8dc8                                 // 0x006c421c: jal 0x6c8dc8
    s2 = 0x206;                                                 // 0x006c4220: addiu $s2, $zero, 0x206
    s1 = v0;                                                    // 0x006c4224: move $s1, $v0
    if (s1 == 0) goto label_0x6c425c;                           // 0x006c4228: beqz $s1, 0x6c425c
    /* nop */                                                   // 0x006c422c: nop 
    func_006c8dc8();  // 6c8dc8                                 // 0x006c4230: jal 0x6c8dc8
    a0 = s3;                                                    // 0x006c4234: move $a0, $s3
    s4 = v0;                                                    // 0x006c4238: move $s4, $v0
    if (s4 == 0) goto label_0x6c425c;                           // 0x006c423c: beqz $s4, 0x6c425c
    a1 = sp;                                                    // 0x006c4240: move $a1, $sp
    a0 = s5;                                                    // 0x006c4244: move $a0, $s5
    func_006bcd08();  // 6bcd08                                 // 0x006c4248: jal 0x6bcd08
    a2 = 0x28;                                                  // 0x006c424c: addiu $a2, $zero, 0x28
    s2 = v0;                                                    // 0x006c4250: move $s2, $v0
    if (s2 == 0) goto label_0x6c4008;                           // 0x006c4254: beqz $s2, 0x6c4008
    a1 = *(int32_t*)(sp);                                       // 0x006c4258: lw $a1, 0($sp)
label_0x6c425c:
    func_006c8e58();  // 6c8e58                                 // 0x006c425c: jal 0x6c8e58
    a0 = s1;                                                    // 0x006c4260: move $a0, $s1
    func_006c8e58();  // 6c8e58                                 // 0x006c4264: jal 0x6c8e58
    a0 = s4;                                                    // 0x006c4268: move $a0, $s4
    if (s2 != 0) goto label_0x6c4288;                           // 0x006c426c: bnez $s2, 0x6c4288
    v0 = s2;                                                    // 0x006c4270: move $v0, $s2
    a1 = 0x6e << 16;                                            // 0x006c4274: lui $a1, 0x6e
    a2 = *(int32_t*)(sp);                                       // 0x006c4278: lw $a2, 0($sp)
    a0 = s5;                                                    // 0x006c427c: move $a0, $s5
    func_006bc940();  // 6bc940                                 // 0x006c4280: jal 0x6bc940
    a1 = 0x006da530;  // a1 + -0x5ad0                           // 0x006c4284: addiu $a1, $a1, -0x5ad0
label_0x6c4288:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c4288: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006c428c: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c4290: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006c4294: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006c4298: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x006c429c: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x006c42a0: ld $s6, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006c42a4: ld $ra, 0x48($sp)
    return;                                                     // 0x006c42a8: jr $ra
    sp = sp + 0x50;                                             // 0x006c42ac: addiu $sp, $sp, 0x50
}