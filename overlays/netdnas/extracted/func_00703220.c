void func_00703220() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00703220: addiu $sp, $sp, -0x30
    v0 = 0x21b;                                                 // 0x00703224: addiu $v0, $zero, 0x21b
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00703228: sd $s3, 0x18($sp)
    s3 = a0;                                                    // 0x0070322c: move $s3, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x00703230: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x00703234: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00703238: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x0070323c: move $s1, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00703240: sd $s2, 0x10($sp)
    s2 = a3;                                                    // 0x00703244: move $s2, $a3
    if (s3 == 0) goto label_0x703294;                           // 0x00703248: beqz $s3, 0x703294
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0070324c: sd $ra, 0x20($sp)
    a1 = 0x70 << 16;                                            // 0x00703250: lui $a1, 0x70
    func_0070b298();  // 70b298                                 // 0x00703254: jal 0x70b298
    a1 = 0x007032b0;  // a1 + 0x32b0                            // 0x00703258: addiu $a1, $a1, 0x32b0
    a1 = s0;                                                    // 0x0070325c: move $a1, $s0
    a0 = v0;                                                    // 0x00703260: move $a0, $v0
    v0 = 0x21a;                                                 // 0x00703264: addiu $v0, $zero, 0x21a
    v1 = a0 ^ 0x202;                                            // 0x00703268: xori $v1, $a0, 0x202
    a2 = s1;                                                    // 0x0070326c: move $a2, $s1
    a3 = s2;                                                    // 0x00703270: move $a3, $s2
    if (a0 != 0) goto label_0x703294;                           // 0x00703274: bnez $a0, 0x703294
    if (v1 != 0) v0 = a0;                                       // 0x00703278: movn $v0, $a0, $v1
    v0 = *(int32_t*)((s3) + 0x28);                              // 0x0070327c: lw $v0, 0x28($s3)
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x00703280: lw $v1, 0xc($v0)
    a0 = v0;                                                    // 0x00703284: move $a0, $v0
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x00703288: lw $v0, 0xc($v1)
    /* call function at address in v0 */                        // 0x0070328c: jalr $v0
    /* nop */                                                   // 0x00703290: nop 
label_0x703294:
    s0 = *(int64_t*)(sp);                                       // 0x00703294: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00703298: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070329c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x007032a0: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007032a4: ld $ra, 0x20($sp)
    return;                                                     // 0x007032a8: jr $ra
    sp = sp + 0x30;                                             // 0x007032ac: addiu $sp, $sp, 0x30
}