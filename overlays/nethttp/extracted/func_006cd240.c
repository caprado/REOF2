void func_006cd240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006cd240: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006cd244: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006cd248: sd $s1, 0x20($sp)
    s2 = a2;                                                    // 0x006cd24c: move $s2, $a2
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006cd250: sd $s0, 0x10($sp)
    s1 = a0;                                                    // 0x006cd254: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006cd258: sd $ra, 0x40($sp)
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006cd25c: lw $a0, 0x1c($s1)
    if (a0 != 0) goto label_0x6cd270;                           // 0x006cd260: bnez $a0, 0x6cd270
    s0 = a1;                                                    // 0x006cd264: move $s0, $a1
    goto label_0x6cd348;                                        // 0x006cd268: b 0x6cd348
    t1 = 0x2722;                                                // 0x006cd26c: addiu $t1, $zero, 0x2722
label_0x6cd270:
    func_006dc4b0();  // 6dc4b0                                 // 0x006cd270: jal 0x6dc4b0
    a1 = 0;                                                     // 0x006cd274: move $a1, $zero
    t1 = v0;                                                    // 0x006cd278: move $t1, $v0
    if (t1 != 0) goto label_0x6cd34c;                           // 0x006cd27c: bnez $t1, 0x6cd34c
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006cd280: ld $ra, 0x40($sp)
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006cd284: lw $a0, 0x1c($s1)
    a1 = 0x103;                                                 // 0x006cd288: addiu $a1, $zero, 0x103
    a2 = 0;                                                     // 0x006cd28c: move $a2, $zero
    func_006dc598();  // 6dc598                                 // 0x006cd290: jal 0x6dc598
    a3 = sp;                                                    // 0x006cd294: move $a3, $sp
    t1 = v0;                                                    // 0x006cd298: move $t1, $v0
    if (t1 != 0) goto label_0x6cd34c;                           // 0x006cd29c: bnez $t1, 0x6cd34c
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006cd2a0: ld $ra, 0x40($sp)
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006cd2a4: lw $a0, 0x1c($s1)
    a1 = s0;                                                    // 0x006cd2a8: move $a1, $s0
    a3 = *(int32_t*)(sp);                                       // 0x006cd2ac: lw $a3, 0($sp)
    a2 = s2;                                                    // 0x006cd2b0: move $a2, $s2
    func_006dc530();  // 6dc530                                 // 0x006cd2b4: jal 0x6dc530
    t0 = 0;                                                     // 0x006cd2b8: move $t0, $zero
    t1 = v0;                                                    // 0x006cd2bc: move $t1, $v0
    if (t1 != 0) goto label_0x6cd34c;                           // 0x006cd2c0: bnez $t1, 0x6cd34c
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006cd2c4: ld $ra, 0x40($sp)
    v1 = *(int32_t*)(s2);                                       // 0x006cd2c8: lw $v1, 0($s2)
    t0 = *(int32_t*)(sp);                                       // 0x006cd2cc: lw $t0, 0($sp)
    v0 = ((unsigned)v1 < (unsigned)t0) ? 1 : 0;                 // 0x006cd2d0: sltu $v0, $v1, $t0
    if (v0 == 0) goto label_0x6cd33c;                           // 0x006cd2d4: beqz $v0, 0x6cd33c
    a3 = t0 - v1;                                               // 0x006cd2d8: subu $a3, $t0, $v1
    a1 = t0 + -1;                                               // 0x006cd2dc: addiu $a1, $t0, -1
    v0 = (a1 < a3) ? 1 : 0;                                     // 0x006cd2e0: slt $v0, $a1, $a3
    if (v0 != 0) goto label_0x6cd310;                           // 0x006cd2e4: bnez $v0, 0x6cd310
    a2 = v1 + -1;                                               // 0x006cd2e8: addiu $a2, $v1, -1
    /* nop */                                                   // 0x006cd2ec: nop 
label_0x6cd2f0:
    v0 = s0 + a2;                                               // 0x006cd2f0: addu $v0, $s0, $a2
    a0 = s0 + a1;                                               // 0x006cd2f4: addu $a0, $s0, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x006cd2f8: lbu $v1, 0($v0)
    a1 = a1 + -1;                                               // 0x006cd2fc: addiu $a1, $a1, -1
    a2 = a2 + -1;                                               // 0x006cd300: addiu $a2, $a2, -1
    v0 = (a1 < a3) ? 1 : 0;                                     // 0x006cd304: slt $v0, $a1, $a3
    if (v0 == 0) goto label_0x6cd2f0;                           // 0x006cd308: beqz $v0, 0x6cd2f0
    *(uint8_t*)(a0) = v1;                                       // 0x006cd30c: sb $v1, 0($a0)
label_0x6cd310:
    if (a1 < 0) { *(uint32_t*)(s2) = t0; goto label_0x6cd348; } // 0x006cd310: bltzl $a1, 0x6cd348
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd314: sw $t0, 0($s2)
label_0x6cd318:
    v0 = s0 + a1;                                               // 0x006cd318: addu $v0, $s0, $a1
    *(uint8_t*)(v0) = 0;                                        // 0x006cd31c: sb $zero, 0($v0)
    a1 = a1 + -1;                                               // 0x006cd320: addiu $a1, $a1, -1
    /* nop */                                                   // 0x006cd324: nop 
    /* nop */                                                   // 0x006cd328: nop 
    if (a1 >= 0) goto label_0x6cd318;                           // 0x006cd32c: bgez $a1, 0x6cd318
    /* nop */                                                   // 0x006cd330: nop 
    goto label_0x6cd348;                                        // 0x006cd334: b 0x6cd348
    *(uint32_t*)(s2) = t0;                                      // 0x006cd338: sw $t0, 0($s2)
label_0x6cd33c:
    v0 = ((unsigned)t0 < (unsigned)v1) ? 1 : 0;                 // 0x006cd33c: sltu $v0, $t0, $v1
    t1 = 0x2711;                                                // 0x006cd340: addiu $t1, $zero, 0x2711
    if (v0 == 0) t1 = 0;                                        // 0x006cd344: movz $t1, $zero, $v0
label_0x6cd348:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006cd348: ld $ra, 0x40($sp)
label_0x6cd34c:
    v0 = t1;                                                    // 0x006cd34c: move $v0, $t1
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006cd350: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006cd354: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006cd358: ld $s0, 0x10($sp)
    return;                                                     // 0x006cd35c: jr $ra
    sp = sp + 0x50;                                             // 0x006cd360: addiu $sp, $sp, 0x50
}