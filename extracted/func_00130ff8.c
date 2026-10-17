void func_00130ff8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00130ff8: addiu $sp, $sp, -0x20
    v0 = 0x13 << 16;                                            // 0x00130ffc: lui $v0, 0x13
    *(uint64_t*)(sp) = s0;                                      // 0x00131000: sd $s0, 0($sp)
    s0 = 0x22 << 16;                                            // 0x00131004: lui $s0, 0x22
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00131008: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0013100c: move $s1, $a0
    a1 = 0;                                                     // 0x00131010: move $a1, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00131014: sd $ra, 0x10($sp)
    func_00136740();  // 136740                                 // 0x00131018: jal 0x136740
    a0 = 0x00130fe0;  // v0 + 0xfe0                             // 0x0013101c: addiu $a0, $v0, 0xfe0
    s0 = 0x002236c8;  // s0 + 0x36c8                            // 0x00131020: addiu $s0, $s0, 0x36c8
    a1 = 0x14 << 16;                                            // 0x00131024: lui $a1, 0x14
    a1 = 0x0013ac20;  // a1 + -0x53e0                           // 0x00131028: addiu $a1, $a1, -0x53e0
    a0 = s0;                                                    // 0x0013102c: move $a0, $s0
    func_001350b8();  // 1350b8                                 // 0x00131030: jal 0x1350b8
    a2 = 0;                                                     // 0x00131034: move $a2, $zero
    func_001353f0();  // 1353f0                                 // 0x00131038: jal 0x1353f0
    a0 = s0;                                                    // 0x0013103c: move $a0, $s0
    if (s1 == 0) goto label_0x1310b8;                           // 0x00131040: beqz $s1, 0x1310b8
    a0 = 0;                                                     // 0x00131044: move $a0, $zero
    func_0013c6a8();  // 13c6a8                                 // 0x00131048: jal 0x13c6a8
    a0 = *(int32_t*)((s1) + 4);                                 // 0x0013104c: lw $a0, 4($s1)
    func_0013c6d8();  // 13c6d8                                 // 0x00131050: jal 0x13c6d8
    a0 = *(int32_t*)(s1);                                       // 0x00131054: lw $a0, 0($s1)
    v0 = *(int32_t*)((s1) + 8);                                 // 0x00131058: lw $v0, 8($s1)
    if (v0 != 0) goto label_0x131078;                           // 0x0013105c: bnez $v0, 0x131078
    a0 = 1;                                                     // 0x00131060: addiu $a0, $zero, 1
    func_0013abc0();  // 13abc0                                 // 0x00131064: jal 0x13abc0
    a0 = 0;                                                     // 0x00131068: move $a0, $zero
    goto label_0x131084;                                        // 0x0013106c: b 0x131084
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x00131070: lw $v0, 0xc($s1)
    /* nop */                                                   // 0x00131074: nop 
label_0x131078:
    func_0013abc0();  // 13abc0                                 // 0x00131078: jal 0x13abc0
    /* nop */                                                   // 0x0013107c: nop 
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x00131080: lw $v0, 0xc($s1)
label_0x131084:
    if (v0 != 0) goto label_0x1310a0;                           // 0x00131084: bnez $v0, 0x1310a0
    s0 = *(int64_t*)(sp);                                       // 0x00131088: ld $s0, 0($sp)
    a0 = 0;                                                     // 0x0013108c: move $a0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00131090: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00131094: ld $ra, 0x10($sp)
    return func_0013abf0();  // Tail call                       // 0x00131098: j 0x13abf0
    sp = sp + 0x20;                                             // 0x0013109c: addiu $sp, $sp, 0x20
label_0x1310a0:
    a0 = 1;                                                     // 0x001310a0: addiu $a0, $zero, 1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001310a4: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001310a8: ld $ra, 0x10($sp)
    return func_0013abf0();  // Tail call                       // 0x001310ac: j 0x13abf0
    sp = sp + 0x20;                                             // 0x001310b0: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x001310b4: nop 
label_0x1310b8:
    func_0013c6a8();  // 13c6a8                                 // 0x001310b8: jal 0x13c6a8
    /* nop */                                                   // 0x001310bc: nop 
    func_0013c6d8();  // 13c6d8                                 // 0x001310c0: jal 0x13c6d8
    a0 = 0;                                                     // 0x001310c4: move $a0, $zero
    func_0013abc0();  // 13abc0                                 // 0x001310c8: jal 0x13abc0
    a0 = 0;                                                     // 0x001310cc: move $a0, $zero
    a0 = 0;                                                     // 0x001310d0: move $a0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x001310d4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001310d8: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001310dc: ld $ra, 0x10($sp)
    return func_0013abf0();  // Tail call                       // 0x001310e0: j 0x13abf0
    sp = sp + 0x20;                                             // 0x001310e4: addiu $sp, $sp, 0x20
}