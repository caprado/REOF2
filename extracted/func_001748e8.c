void func_001748e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x001748e8: addiu $sp, $sp, -0x40
    v0 = a0;                                                    // 0x001748ec: move $v0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x001748f0: sd $s1, 0x18($sp)
    s1 = a3;                                                    // 0x001748f4: move $s1, $a3
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x001748f8: sd $s0, 0x10($sp)
    s0 = v0 + 0x2ab0;                                           // 0x001748fc: addiu $s0, $v0, 0x2ab0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00174900: sd $s2, 0x20($sp)
    s2 = a1;                                                    // 0x00174904: move $s2, $a1
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00174908: sd $s3, 0x28($sp)
    s3 = a2;                                                    // 0x0017490c: move $s3, $a2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00174910: sd $ra, 0x30($sp)
    func_00169af0();  // 169af0                                 // 0x00174914: jal 0x169af0
    *(uint32_t*)(s1) = 0;                                       // 0x00174918: sw $zero, 0($s1)
    a0 = 0;                                                     // 0x0017491c: move $a0, $zero
    if (v0 == 0) goto label_0x174940;                           // 0x00174920: beqz $v0, 0x174940
    a1 = sp;                                                    // 0x00174924: move $a1, $sp
    a1 = 0xff00 << 16;                                          // 0x00174928: lui $a1, 0xff00
    func_001698d0();  // 1698d0                                 // 0x0017492c: jal 0x1698d0
    a1 = 0xff000156;  // a1 | 0x156                             // 0x00174930: ori $a1, $a1, 0x156
    goto label_0x174970;                                        // 0x00174934: b 0x174970
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00174938: ld $s0, 0x10($sp)
    /* nop */                                                   // 0x0017493c: nop 
label_0x174940:
    func_00174878();  // 174878                                 // 0x00174940: jal 0x174878
    a0 = *(int32_t*)(s0);                                       // 0x00174944: lw $a0, 0($s0)
    a1 = s2;                                                    // 0x00174948: move $a1, $s2
    v1 = *(int32_t*)(sp);                                       // 0x0017494c: lw $v1, 0($sp)
    a2 = s3;                                                    // 0x00174950: move $a2, $s3
    a3 = s1;                                                    // 0x00174954: move $a3, $s1
    if (v1 == 0) goto label_0x17496c;                           // 0x00174958: beqz $v1, 0x17496c
    v0 = 0;                                                     // 0x0017495c: move $v0, $zero
    func_00174988();  // 174988                                 // 0x00174960: jal 0x174988
    a0 = *(int32_t*)(s0);                                       // 0x00174964: lw $a0, 0($s0)
    v0 = 0;                                                     // 0x00174968: move $v0, $zero
label_0x17496c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0017496c: ld $s0, 0x10($sp)
label_0x174970:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00174970: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00174974: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00174978: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0017497c: ld $ra, 0x30($sp)
    return;                                                     // 0x00174980: jr $ra
    sp = sp + 0x40;                                             // 0x00174984: addiu $sp, $sp, 0x40
}