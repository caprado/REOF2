void func_006f3050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f3050: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006f3054: sd $ra, 0x30($sp)
    func_00101d28();  // 101d28                                 // 0x006f3058: jal 0x101d28
    a0 = sp;                                                    // 0x006f305c: move $a0, $sp
    if (v0 == 0) goto label_0x6f3070;                           // 0x006f3060: beqz $v0, 0x6f3070
    v0 = *(uint8_t*)(sp);                                       // 0x006f3064: lbu $v0, 0($sp)
    if (v0 == 0) goto label_0x6f3078;                           // 0x006f3068: beqz $v0, 0x6f3078
    /* nop */                                                   // 0x006f306c: nop 
label_0x6f3070:
    goto label_0x6f30e8;                                        // 0x006f3070: b 0x6f30e8
    v0 = -1;                                                    // 0x006f3074: addiu $v0, $zero, -1
label_0x6f3078:
    func_006f30f8();  // 6f30f8                                 // 0x006f3078: jal 0x6f30f8
    a0 = sp | 7;                                                // 0x006f307c: ori $a0, $sp, 7
    v0 = v0 + 0x64;                                             // 0x006f3080: addiu $v0, $v0, 0x64
    a0 = sp | 6;                                                // 0x006f3084: ori $a0, $sp, 6
    func_006f30f8();  // 6f30f8                                 // 0x006f3088: jal 0x6f30f8
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006f308c: sw $v0, 0x24($sp)
    v0 = v0 + -1;                                               // 0x006f3090: addiu $v0, $v0, -1
    a0 = sp | 5;                                                // 0x006f3094: ori $a0, $sp, 5
    func_006f30f8();  // 6f30f8                                 // 0x006f3098: jal 0x6f30f8
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006f309c: sw $v0, 0x20($sp)
    *(uint32_t*)((sp) + 0x1c) = v0;                             // 0x006f30a0: sw $v0, 0x1c($sp)
    func_006f30f8();  // 6f30f8                                 // 0x006f30a4: jal 0x6f30f8
    a0 = sp | 3;                                                // 0x006f30a8: ori $a0, $sp, 3
    *(uint32_t*)((sp) + 0x18) = v0;                             // 0x006f30ac: sw $v0, 0x18($sp)
    func_006f30f8();  // 6f30f8                                 // 0x006f30b0: jal 0x6f30f8
    a0 = sp | 2;                                                // 0x006f30b4: ori $a0, $sp, 2
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x006f30b8: sw $v0, 0x14($sp)
    func_006f30f8();  // 6f30f8                                 // 0x006f30bc: jal 0x6f30f8
    a0 = sp | 1;                                                // 0x006f30c0: ori $a0, $sp, 1
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006f30c4: lw $a0, 0x24($sp)
    a1 = *(int32_t*)((sp) + 0x20);                              // 0x006f30c8: lw $a1, 0x20($sp)
    a2 = *(int32_t*)((sp) + 0x1c);                              // 0x006f30cc: lw $a2, 0x1c($sp)
    a0 = a0 + 0x76c;                                            // 0x006f30d0: addiu $a0, $a0, 0x76c
    func_006f3118();  // 6f3118                                 // 0x006f30d4: jal 0x6f3118
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006f30d8: sw $v0, 0x10($sp)
    *(uint32_t*)((sp) + 0x28) = v0;                             // 0x006f30dc: sw $v0, 0x28($sp)
    func_006f3188();  // 6f3188                                 // 0x006f30e0: jal 0x6f3188
    a0 = sp + 0x10;                                             // 0x006f30e4: addiu $a0, $sp, 0x10
label_0x6f30e8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f30e8: ld $ra, 0x30($sp)
    return;                                                     // 0x006f30ec: jr $ra
    sp = sp + 0x40;                                             // 0x006f30f0: addiu $sp, $sp, 0x40
}