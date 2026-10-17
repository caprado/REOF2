void func_0012cff8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0012cff8: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x0012cffc: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x0012d000: sd $s2, 0x40($sp)
    s2 = a0;                                                    // 0x0012d004: move $s2, $a0
    *(uint64_t*)((sp) + 0x48) = s3;                             // 0x0012d008: sd $s3, 0x48($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x0012d00c: sd $s4, 0x50($sp)
    s4 = s2 + 0xc;                                              // 0x0012d010: addiu $s4, $s2, 0xc
    *(uint64_t*)((sp) + 0x58) = s5;                             // 0x0012d014: sd $s5, 0x58($sp)
    s5 = s2 + 0x1c;                                             // 0x0012d018: addiu $s5, $s2, 0x1c
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x0012d01c: sd $s6, 0x60($sp)
    s6 = 0;                                                     // 0x0012d020: move $s6, $zero
    *(uint64_t*)((sp) + 0x70) = fp;                             // 0x0012d024: sd $fp, 0x70($sp)
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x0012d028: sd $s1, 0x38($sp)
    *(uint64_t*)((sp) + 0x68) = s7;                             // 0x0012d02c: sd $s7, 0x68($sp)
    *(uint64_t*)((sp) + 0x78) = ra;                             // 0x0012d030: sd $ra, 0x78($sp)
    s7 = *(int32_t*)((s2) + 4);                                 // 0x0012d034: lw $s7, 4($s2)
    s1 = *(int32_t*)((s2) + 8);                                 // 0x0012d038: lw $s1, 8($s2)
    func_00124bb8();  // 124bb8                                 // 0x0012d03c: jal 0x124bb8
    a0 = s7;                                                    // 0x0012d040: move $a0, $s7
    a0 = s7;                                                    // 0x0012d044: move $a0, $s7
    func_00124f78();  // 124f78                                 // 0x0012d048: jal 0x124f78
    s0 = v0;                                                    // 0x0012d04c: move $s0, $v0
    a0 = s7;                                                    // 0x0012d050: move $a0, $s7
    func_00124f80();  // 124f80                                 // 0x0012d054: jal 0x124f80
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x0012d058: sw $v0, 0x20($sp)
    a0 = s2 + 0x14;                                             // 0x0012d05c: addiu $a0, $s2, 0x14
    s3 = v0;                                                    // 0x0012d060: move $s3, $v0
    v0 = *(int32_t*)((s2) + 0x34);                              // 0x0012d064: lw $v0, 0x34($s2)
    fp = sp + 0x10;                                             // 0x0012d068: addiu $fp, $sp, 0x10
    a1 = *(int32_t*)((sp) + 0x20);                              // 0x0012d06c: lw $a1, 0x20($sp)
    s0 = s0 - v0;                                               // 0x0012d070: subu $s0, $s0, $v0
    a2 = sp;                                                    // 0x0012d074: move $a2, $sp
    v0 = (s3 < s0) ? 1 : 0;                                     // 0x0012d078: slt $v0, $s3, $s0
    a3 = fp;                                                    // 0x0012d07c: move $a3, $fp
    func_001404a0();  // 1404a0                                 // 0x0012d080: jal 0x1404a0
    if (v0 == 0) s3 = s0;                                       // 0x0012d084: movz $s3, $s0, $v0
    v1 = *(int32_t*)(s1);                                       // 0x0012d088: lw $v1, 0($s1)
    a2 = sp;                                                    // 0x0012d08c: move $a2, $sp
    a0 = s1;                                                    // 0x0012d090: move $a0, $s1
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x0012d094: lw $v0, 0x20($v1)
    /* call function at address in v0 */                        // 0x0012d098: jalr $v0
    a1 = 0;                                                     // 0x0012d09c: move $a1, $zero
    v1 = *(int32_t*)(s1);                                       // 0x0012d0a0: lw $v1, 0($s1)
    a0 = s1;                                                    // 0x0012d0a4: move $a0, $s1
    a1 = 1;                                                     // 0x0012d0a8: addiu $a1, $zero, 1
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x0012d0ac: lw $v0, 0x1c($v1)
    /* call function at address in v0 */                        // 0x0012d0b0: jalr $v0
    a2 = fp;                                                    // 0x0012d0b4: move $a2, $fp
    goto label_0x12d120;                                        // 0x0012d0b8: b 0x12d120
    /* nop */                                                   // 0x0012d0bc: nop 
label_0x12d0c0:
    func_001404a0();  // 1404a0                                 // 0x0012d0c0: jal 0x1404a0
    /* nop */                                                   // 0x0012d0c4: nop 
    v0 = *(int32_t*)((s2) + 0x50);                              // 0x0012d0c8: lw $v0, 0x50($s2)
    a1 = s6;                                                    // 0x0012d0cc: move $a1, $s6
    if (v0 == 0) goto label_0x12d0e8;                           // 0x0012d0d0: beqz $v0, 0x12d0e8
    s6 = s6 + 1;                                                // 0x0012d0d4: addiu $s6, $s6, 1
    a0 = *(int32_t*)((s2) + 0x54);                              // 0x0012d0d8: lw $a0, 0x54($s2)
    a2 = *(int32_t*)(sp);                                       // 0x0012d0dc: lw $a2, 0($sp)
    /* call function at address in v0 */                        // 0x0012d0e0: jalr $v0
    a3 = *(int32_t*)((sp) + 4);                                 // 0x0012d0e4: lw $a3, 4($sp)
label_0x12d0e8:
    a0 = *(int32_t*)(s4);                                       // 0x0012d0e8: lw $a0, 0($s4)
    a2 = sp;                                                    // 0x0012d0ec: move $a2, $sp
    a1 = 1;                                                     // 0x0012d0f0: addiu $a1, $zero, 1
    v1 = *(int32_t*)(a0);                                       // 0x0012d0f4: lw $v1, 0($a0)
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x0012d0f8: lw $v0, 0x20($v1)
    /* call function at address in v0 */                        // 0x0012d0fc: jalr $v0
    s5 = s5 + 8;                                                // 0x0012d100: addiu $s5, $s5, 8
    a0 = *(int32_t*)(s4);                                       // 0x0012d104: lw $a0, 0($s4)
    a1 = 0;                                                     // 0x0012d108: move $a1, $zero
    a2 = fp;                                                    // 0x0012d10c: move $a2, $fp
    v1 = *(int32_t*)(a0);                                       // 0x0012d110: lw $v1, 0($a0)
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x0012d114: lw $v0, 0x1c($v1)
    /* call function at address in v0 */                        // 0x0012d118: jalr $v0
    s4 = s4 + 4;                                                // 0x0012d11c: addiu $s4, $s4, 4
label_0x12d120:
    func_00124b38();  // 124b38                                 // 0x0012d120: jal 0x124b38
    a0 = *(int32_t*)((s2) + 4);                                 // 0x0012d124: lw $a0, 4($s2)
    a0 = s5;                                                    // 0x0012d128: move $a0, $s5
    v0 = (s6 < v0) ? 1 : 0;                                     // 0x0012d12c: slt $v0, $s6, $v0
    a1 = s3 << 1;                                               // 0x0012d130: sll $a1, $s3, 1
    a2 = sp;                                                    // 0x0012d134: move $a2, $sp
    if (v0 != 0) goto label_0x12d0c0;                           // 0x0012d138: bnez $v0, 0x12d0c0
    a3 = fp;                                                    // 0x0012d13c: move $a3, $fp
    v1 = *(int32_t*)((s2) + 0x2c);                              // 0x0012d140: lw $v1, 0x2c($s2)
    a0 = s7;                                                    // 0x0012d144: move $a0, $s7
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x0012d148: lw $v0, 0x20($sp)
    v1 = v1 + s3;                                               // 0x0012d14c: addu $v1, $v1, $s3
    a1 = *(int32_t*)((s2) + 0x30);                              // 0x0012d150: lw $a1, 0x30($s2)
    *(uint32_t*)((s2) + 0x2c) = v1;                             // 0x0012d154: sw $v1, 0x2c($s2)
    a3 = *(int32_t*)((s2) + 0x34);                              // 0x0012d158: lw $a3, 0x34($s2)
    a1 = a1 + v0;                                               // 0x0012d15c: addu $a1, $a1, $v0
    v1 = *(int32_t*)((sp) + 0x20);                              // 0x0012d160: lw $v1, 0x20($sp)
    a2 = *(int32_t*)((s2) + 0x40);                              // 0x0012d164: lw $a2, 0x40($s2)
    a3 = a3 + s3;                                               // 0x0012d168: addu $a3, $a3, $s3
    v0 = *(int32_t*)((s2) + 0x44);                              // 0x0012d16c: lw $v0, 0x44($s2)
    a2 = a2 + s3;                                               // 0x0012d170: addu $a2, $a2, $s3
    *(uint32_t*)((s2) + 0x30) = a1;                             // 0x0012d174: sw $a1, 0x30($s2)
    v0 = v0 + v1;                                               // 0x0012d178: addu $v0, $v0, $v1
    *(uint32_t*)((s2) + 0x34) = a3;                             // 0x0012d17c: sw $a3, 0x34($s2)
    *(uint32_t*)((s2) + 0x44) = v0;                             // 0x0012d180: sw $v0, 0x44($s2)
    func_00124f38();  // 124f38                                 // 0x0012d184: jal 0x124f38
    *(uint32_t*)((s2) + 0x40) = a2;                             // 0x0012d188: sw $a2, 0x40($s2)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x0012d18c: ld $s0, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x0012d190: ld $s1, 0x38($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x0012d194: ld $s2, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x48);                              // 0x0012d198: ld $s3, 0x48($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x0012d19c: ld $s4, 0x50($sp)
    s5 = *(int64_t*)((sp) + 0x58);                              // 0x0012d1a0: ld $s5, 0x58($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x0012d1a4: ld $s6, 0x60($sp)
    s7 = *(int64_t*)((sp) + 0x68);                              // 0x0012d1a8: ld $s7, 0x68($sp)
    fp = *(int64_t*)((sp) + 0x70);                              // 0x0012d1ac: ld $fp, 0x70($sp)
    ra = *(int64_t*)((sp) + 0x78);                              // 0x0012d1b0: ld $ra, 0x78($sp)
    return;                                                     // 0x0012d1b4: jr $ra
    sp = sp + 0x80;                                             // 0x0012d1b8: addiu $sp, $sp, 0x80
}