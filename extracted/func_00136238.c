void func_00136238() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00136238: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x0013623c: sd $s1, 0x28($sp)
    s1 = 0;                                                     // 0x00136240: move $s1, $zero
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x00136244: sd $s2, 0x30($sp)
    s2 = a0;                                                    // 0x00136248: move $s2, $a0
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x0013624c: sd $s3, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x00136250: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = s5;                             // 0x00136254: sd $s5, 0x48($sp)
    *(uint64_t*)((sp) + 0x50) = s6;                             // 0x00136258: sd $s6, 0x50($sp)
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x0013625c: sd $s0, 0x20($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x00136260: sd $ra, 0x58($sp)
    func_0010ae00();  // 10ae00                                 // 0x00136264: jal 0x10ae00
    s4 = 0;                                                     // 0x00136268: move $s4, $zero
    s5 = v0;                                                    // 0x0013626c: move $s5, $v0
    v0 = 0x25 << 16;                                            // 0x00136270: lui $v0, 0x25
    s3 = 0x002537ec;  // v0 + 0x37ec                            // 0x00136274: addiu $s3, $v0, 0x37ec
    s6 = 0x002537e8;  // s3 + -4                                // 0x00136278: addiu $s6, $s3, -4
    s0 = s1 << 4;                                               // 0x0013627c: sll $s0, $s1, 4
label_0x136280:
    s1 = s1 + 1;                                                // 0x00136280: addiu $s1, $s1, 1
    a0 = s2;                                                    // 0x00136284: move $a0, $s2
    a1 = s0 + s3;                                               // 0x00136288: addu $a1, $s0, $s3
    a2 = s5;                                                    // 0x0013628c: move $a2, $s5
    func_0010b0e8();  // 10b0e8                                 // 0x00136290: jal 0x10b0e8
    s0 = s0 + s6;                                               // 0x00136294: addu $s0, $s0, $s6
    if (v0 != 0) goto label_0x136310;                           // 0x00136298: bnez $v0, 0x136310
    a0 = s2;                                                    // 0x0013629c: move $a0, $s2
    func_00136c58();  // 136c58                                 // 0x001362a0: jal 0x136c58
    s0 = *(int32_t*)(s0);                                       // 0x001362a4: lw $s0, 0($s0)
    if (v0 == 0) goto label_0x1362e8;                           // 0x001362a8: beqz $v0, 0x1362e8
    /* nop */                                                   // 0x001362ac: nop 
    if (s0 == 0) goto label_0x136314;                           // 0x001362b0: beqz $s0, 0x136314
    v0 = (s1 < 0x20) ? 1 : 0;                                   // 0x001362b4: slti $v0, $s1, 0x20
    v0 = *(int32_t*)((s0) + 0x60);                              // 0x001362b8: lw $v0, 0x60($s0)
    if (v0 == 0) goto label_0x136314;                           // 0x001362bc: beqz $v0, 0x136314
    v0 = (s1 < 0x20) ? 1 : 0;                                   // 0x001362c0: slti $v0, $s1, 0x20
    *(uint32_t*)((sp) + 4) = s2;                                // 0x001362c4: sw $s2, 4($sp)
    a0 = sp;                                                    // 0x001362c8: move $a0, $sp
    a1 = 4;                                                     // 0x001362cc: addiu $a1, $zero, 4
    a2 = 0;                                                     // 0x001362d0: move $a2, $zero
    v0 = *(int32_t*)((s0) + 0x60);                              // 0x001362d4: lw $v0, 0x60($s0)
    /* call function at address in v0 */                        // 0x001362d8: jalr $v0
    a3 = 0;                                                     // 0x001362dc: move $a3, $zero
    goto label_0x13631c;                                        // 0x001362e0: b 0x13631c
    s4 = v0;                                                    // 0x001362e4: move $s4, $v0
label_0x1362e8:
    if (s0 == 0) goto label_0x136314;                           // 0x001362e8: beqz $s0, 0x136314
    v0 = (s1 < 0x20) ? 1 : 0;                                   // 0x001362ec: slti $v0, $s1, 0x20
    s0 = *(int32_t*)((s0) + 0x44);                              // 0x001362f0: lw $s0, 0x44($s0)
    if (s0 == 0) goto label_0x136314;                           // 0x001362f4: beqz $s0, 0x136314
    /* nop */                                                   // 0x001362f8: nop 
    /* call function at address in s0 */                        // 0x001362fc: jalr $s0
    /* nop */                                                   // 0x00136300: nop 
    goto label_0x13631c;                                        // 0x00136304: b 0x13631c
    s4 = v0;                                                    // 0x00136308: move $s4, $v0
    /* nop */                                                   // 0x0013630c: nop 
label_0x136310:
    v0 = (s1 < 0x20) ? 1 : 0;                                   // 0x00136310: slti $v0, $s1, 0x20
label_0x136314:
    if (v0 != 0) goto label_0x136280;                           // 0x00136314: bnez $v0, 0x136280
    s0 = s1 << 4;                                               // 0x00136318: sll $s0, $s1, 4
label_0x13631c:
    v0 = s4;                                                    // 0x0013631c: move $v0, $s4
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x00136320: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x00136324: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x00136328: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x0013632c: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x00136330: ld $s4, 0x40($sp)
    s5 = *(int64_t*)((sp) + 0x48);                              // 0x00136334: ld $s5, 0x48($sp)
    s6 = *(int64_t*)((sp) + 0x50);                              // 0x00136338: ld $s6, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x0013633c: ld $ra, 0x58($sp)
    return;                                                     // 0x00136340: jr $ra
    sp = sp + 0x60;                                             // 0x00136344: addiu $sp, $sp, 0x60
}