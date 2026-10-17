void func_006f8218() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006f8218: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006f821c: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006f8220: sd $ra, 0x40($sp)
    s1 = a0;                                                    // 0x006f8224: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006f8228: sd $s2, 0x30($sp)
    *(uint32_t*)(sp) = a1;                                      // 0x006f822c: sw $a1, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006f8230: sd $s0, 0x10($sp)
    s0 = *(int32_t*)((s1) + 0x10);                              // 0x006f8234: lw $s0, 0x10($s1)
    if (s0 != 0) { v0 = *(int32_t*)((s1) + 8); goto label_0x6f8280; }  // 0x006f8238: bnezl $s0, 0x6f8280
    /* (delay slot executed only when the branch above is taken) */  // 0x006f823c: lw $v0, 8($s1)
    a2 = *(int32_t*)(s1);                                       // 0x006f8240: lw $a2, 0($s1)
    if (a2 <= 0) goto label_0x6f82d0;                           // 0x006f8244: blez $a2, 0x6f82d0
    s0 = 0;                                                     // 0x006f8248: move $s0, $zero
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006f824c: lw $a0, 4($s1)
    v0 = s0 << 2;                                               // 0x006f8250: sll $v0, $s0, 2
    /* nop */                                                   // 0x006f8254: nop 
label_0x6f8258:
    v0 = v0 + a0;                                               // 0x006f8258: addu $v0, $v0, $a0
    v1 = *(int32_t*)(v0);                                       // 0x006f825c: lw $v1, 0($v0)
    if (v1 == a1) goto label_0x6f8318;                          // 0x006f8260: beq $v1, $a1, 0x6f8318
    v0 = s0;                                                    // 0x006f8264: move $v0, $s0
    s0 = s0 + 1;                                                // 0x006f8268: addiu $s0, $s0, 1
    v0 = (s0 < a2) ? 1 : 0;                                     // 0x006f826c: slt $v0, $s0, $a2
    if (v0 != 0) goto label_0x6f8258;                           // 0x006f8270: bnez $v0, 0x6f8258
    v0 = s0 << 2;                                               // 0x006f8274: sll $v0, $s0, 2
    goto label_0x6f8318;                                        // 0x006f8278: b 0x6f8318
    v0 = -1;                                                    // 0x006f827c: addiu $v0, $zero, -1
label_0x6f8280:
    if (v0 != 0) goto label_0x6f82a8;                           // 0x006f8280: bnez $v0, 0x6f82a8
    v0 = *(int32_t*)(sp);                                       // 0x006f8284: lw $v0, 0($sp)
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006f8288: lw $a0, 4($s1)
    a2 = 4;                                                     // 0x006f828c: addiu $a2, $zero, 4
    a1 = *(int32_t*)(s1);                                       // 0x006f8290: lw $a1, 0($s1)
    func_00108f48();  // 108f48                                 // 0x006f8294: jal 0x108f48
    a3 = s0;                                                    // 0x006f8298: move $a3, $s0
    v0 = 1;                                                     // 0x006f829c: addiu $v0, $zero, 1
    *(uint32_t*)((s1) + 8) = v0;                                // 0x006f82a0: sw $v0, 8($s1)
    v0 = *(int32_t*)(sp);                                       // 0x006f82a4: lw $v0, 0($sp)
label_0x6f82a8:
    if (v0 == 0) goto label_0x6f82d0;                           // 0x006f82a8: beqz $v0, 0x6f82d0
    t0 = s0;                                                    // 0x006f82ac: move $t0, $s0
    a1 = *(int32_t*)((s1) + 4);                                 // 0x006f82b0: lw $a1, 4($s1)
    a2 = *(int32_t*)(s1);                                       // 0x006f82b4: lw $a2, 0($s1)
    a0 = sp;                                                    // 0x006f82b8: move $a0, $sp
    func_001037d0();  // 1037d0                                 // 0x006f82bc: jal 0x1037d0
    a3 = 4;                                                     // 0x006f82c0: addiu $a3, $zero, 4
    v1 = v0;                                                    // 0x006f82c4: move $v1, $v0
    if (v1 != 0) { v0 = *(int32_t*)((s1) + 4); goto label_0x6f82d8; }  // 0x006f82c8: bnezl $v1, 0x6f82d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f82cc: lw $v0, 4($s1)
label_0x6f82d0:
    goto label_0x6f8318;                                        // 0x006f82d0: b 0x6f8318
    v0 = -1;                                                    // 0x006f82d4: addiu $v0, $zero, -1
label_0x6f82d8:
    v0 = v1 - v0;                                               // 0x006f82d8: subu $v0, $v1, $v0
    s0 = v0 >> 2;                                               // 0x006f82dc: sra $s0, $v0, 2
    v1 = s0 << 2;                                               // 0x006f82e0: sll $v1, $s0, 2
    goto label_0x6f82f4;                                        // 0x006f82e4: b 0x6f82f4
    s2 = v1 + -4;                                               // 0x006f82e8: addiu $s2, $v1, -4
    /* nop */                                                   // 0x006f82ec: nop 
label_0x6f82f0:
    s0 = s0 + -1;                                               // 0x006f82f0: addiu $s0, $s0, -1
label_0x6f82f4:
    if (s0 <= 0) goto label_0x6f8314;                           // 0x006f82f4: blez $s0, 0x6f8314
    a1 = sp;                                                    // 0x006f82f8: move $a1, $sp
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006f82fc: lw $a0, 4($s1)
    v0 = *(int32_t*)((s1) + 0x10);                              // 0x006f8300: lw $v0, 0x10($s1)
    /* call function at address in v0 */                        // 0x006f8304: jalr $v0
    a0 = a0 + s2;                                               // 0x006f8308: addu $a0, $a0, $s2
    if (v0 >= 0) goto label_0x6f82f0;                           // 0x006f830c: bgez $v0, 0x6f82f0
    s2 = s2 + -4;                                               // 0x006f8310: addiu $s2, $s2, -4
label_0x6f8314:
    v0 = s0;                                                    // 0x006f8314: move $v0, $s0
label_0x6f8318:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006f8318: ld $ra, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006f831c: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006f8320: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006f8324: ld $s0, 0x10($sp)
    return;                                                     // 0x006f8328: jr $ra
    sp = sp + 0x50;                                             // 0x006f832c: addiu $sp, $sp, 0x50
}