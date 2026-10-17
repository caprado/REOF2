void func_00700678() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00700678: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x0070067c: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x00700680: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x00700684: move $s2, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00700688: sd $ra, 0x50($sp)
    s1 = a0;                                                    // 0x0070068c: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x00700690: sd $s3, 0x40($sp)
    if (s1 != 0) goto label_0x7006a4;                           // 0x00700694: bnez $s1, 0x7006a4
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00700698: sd $s0, 0x10($sp)
    goto label_0x700720;                                        // 0x0070069c: b 0x700720
    v0 = 0;                                                     // 0x007006a0: move $v0, $zero
label_0x7006a4:
    a0 = *(int32_t*)(s1);                                       // 0x007006a4: lw $a0, 0($s1)
    func_006fe470();  // 6fe470                                 // 0x007006a8: jal 0x6fe470
    a1 = 0;                                                     // 0x007006ac: move $a1, $zero
    a0 = *(int32_t*)((s1) + 4);                                 // 0x007006b0: lw $a0, 4($s1)
    s0 = v0;                                                    // 0x007006b4: move $s0, $v0
    func_006bc9d8();  // 6bc9d8                                 // 0x007006b8: jal 0x6bc9d8
    a1 = 0;                                                     // 0x007006bc: move $a1, $zero
    s0 = s0 + v0;                                               // 0x007006c0: addu $s0, $s0, $v0
    a0 = 1;                                                     // 0x007006c4: addiu $a0, $zero, 1
    a1 = s0;                                                    // 0x007006c8: move $a1, $s0
    func_006bf1f8();  // 6bf1f8                                 // 0x007006cc: jal 0x6bf1f8
    a2 = 0x10;                                                  // 0x007006d0: addiu $a2, $zero, 0x10
    if (s2 == 0) goto label_0x700720;                           // 0x007006d4: beqz $s2, 0x700720
    s3 = v0;                                                    // 0x007006d8: move $s3, $v0
    v0 = *(int32_t*)(s2);                                       // 0x007006dc: lw $v0, 0($s2)
    a2 = s0;                                                    // 0x007006e0: move $a2, $s0
    a0 = sp;                                                    // 0x007006e4: move $a0, $sp
    a1 = 1;                                                     // 0x007006e8: addiu $a1, $zero, 1
    *(uint32_t*)(sp) = v0;                                      // 0x007006ec: sw $v0, 0($sp)
    a3 = 0x10;                                                  // 0x007006f0: addiu $a3, $zero, 0x10
    func_006bf050();  // 6bf050                                 // 0x007006f4: jal 0x6bf050
    t0 = 0;                                                     // 0x007006f8: move $t0, $zero
    a0 = *(int32_t*)(s1);                                       // 0x007006fc: lw $a0, 0($s1)
    func_006fe470();  // 6fe470                                 // 0x00700700: jal 0x6fe470
    a1 = sp;                                                    // 0x00700704: move $a1, $sp
    a0 = *(int32_t*)((s1) + 4);                                 // 0x00700708: lw $a0, 4($s1)
    func_006bc9d8();  // 6bc9d8                                 // 0x0070070c: jal 0x6bc9d8
    a1 = sp;                                                    // 0x00700710: move $a1, $sp
    v1 = *(int32_t*)(sp);                                       // 0x00700714: lw $v1, 0($sp)
    v0 = s3;                                                    // 0x00700718: move $v0, $s3
    *(uint32_t*)(s2) = v1;                                      // 0x0070071c: sw $v1, 0($s2)
label_0x700720:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00700720: ld $ra, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x00700724: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x00700728: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x0070072c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00700730: ld $s0, 0x10($sp)
    return;                                                     // 0x00700734: jr $ra
    sp = sp + 0x60;                                             // 0x00700738: addiu $sp, $sp, 0x60
}