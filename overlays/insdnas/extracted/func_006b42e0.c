void func_006b42e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b42e0: addiu $sp, $sp, -0x40
    v0 = 0x6b << 16;                                            // 0x006b42e4: lui $v0, 0x6b
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b42e8: sd $s4, 0x20($sp)
    s4 = a1;                                                    // 0x006b42ec: move $s4, $a1
    a1 = 0x006b4378;  // v0 + 0x4378                            // 0x006b42f0: addiu $a1, $v0, 0x4378
    *(uint64_t*)(sp) = s0;                                      // 0x006b42f4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b42f8: sd $s1, 8($sp)
    s1 = a3;                                                    // 0x006b42fc: move $s1, $a3
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b4300: sd $s2, 0x10($sp)
    s2 = t0;                                                    // 0x006b4304: move $s2, $t0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b4308: sd $s3, 0x18($sp)
    s3 = t1;                                                    // 0x006b430c: move $s3, $t1
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006b4310: sd $s5, 0x28($sp)
    s5 = a0;                                                    // 0x006b4314: move $s5, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b4318: sd $ra, 0x30($sp)
    func_006bc768();  // 6bc768                                 // 0x006b431c: jal 0x6bc768
    s0 = a2;                                                    // 0x006b4320: move $s0, $a2
    a1 = s4;                                                    // 0x006b4324: move $a1, $s4
    a2 = s0;                                                    // 0x006b4328: move $a2, $s0
    a3 = s1;                                                    // 0x006b432c: move $a3, $s1
    t0 = s2;                                                    // 0x006b4330: move $t0, $s2
    if (v0 != 0) goto label_0x6b4354;                           // 0x006b4334: bnez $v0, 0x6b4354
    t1 = s3;                                                    // 0x006b4338: move $t1, $s3
    v0 = *(int32_t*)((s5) + 0x28);                              // 0x006b433c: lw $v0, 0x28($s5)
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x006b4340: lw $v1, 0xc($v0)
    a0 = v0;                                                    // 0x006b4344: move $a0, $v0
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x006b4348: lw $v0, 0x1c($v1)
    /* call function at address in v0 */                        // 0x006b434c: jalr $v0
    /* nop */                                                   // 0x006b4350: nop 
label_0x6b4354:
    s0 = *(int64_t*)(sp);                                       // 0x006b4354: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b4358: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b435c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b4360: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b4364: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006b4368: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b436c: ld $ra, 0x30($sp)
    return;                                                     // 0x006b4370: jr $ra
    sp = sp + 0x40;                                             // 0x006b4374: addiu $sp, $sp, 0x40
}