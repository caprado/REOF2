void func_00566b90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00566b90: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00566b94: sd $ra, 0($sp)
    func_00566750();  // 566750                                 // 0x00566b98: jal 0x566750
    a2 = a1;                                                    // 0x00566b9c: move $a2, $a1
    if (v0 == 0) goto label_0x566c20;                           // 0x00566ba0: beqz $v0, 0x566c20
    /* nop */                                                   // 0x00566ba4: nop 
    v1 = *(int8_t*)(v0);                                        // 0x00566ba8: lb $v1, 0($v0)
    if (v1 != 0) goto label_0x566bbc;                           // 0x00566bac: bnez $v1, 0x566bbc
    /* nop */                                                   // 0x00566bb0: nop 
    goto label_0x566c24;                                        // 0x00566bb4: b 0x566c24
    ra = *(int64_t*)(sp);                                       // 0x00566bb8: ld $ra, 0($sp)
label_0x566bbc:
    v1 = *(int8_t*)((v0) + 3);                                  // 0x00566bbc: lb $v1, 3($v0)
    if (v1 == 0) goto label_0x566c20;                           // 0x00566bc0: beqz $v1, 0x566c20
    /* nop */                                                   // 0x00566bc4: nop 
    if (a2 == 0) goto label_0x566bf8;                           // 0x00566bc8: beqz $a2, 0x566bf8
    /* nop */                                                   // 0x00566bcc: nop 
    v1 = *(int32_t*)((v0) + 0x18);                              // 0x00566bd0: lw $v1, 0x18($v0)
    v1 = v1 | 0x800;                                            // 0x00566bd4: ori $v1, $v1, 0x800
    *(uint32_t*)((v0) + 0x18) = v1;                             // 0x00566bd8: sw $v1, 0x18($v0)
    a0 = *(int32_t*)((v0) + 0x1c);                              // 0x00566bdc: lw $a0, 0x1c($v0)
    if (a0 == 0) goto label_0x566c20;                           // 0x00566be0: beqz $a0, 0x566c20
    /* nop */                                                   // 0x00566be4: nop 
    v1 = *(int32_t*)((a0) + 0x23c);                             // 0x00566be8: lw $v1, 0x23c($a0)
    v1 = v1 | 0x800;                                            // 0x00566bec: ori $v1, $v1, 0x800
    goto label_0x566c20;                                        // 0x00566bf0: b 0x566c20
    *(uint32_t*)((a0) + 0x23c) = v1;                            // 0x00566bf4: sw $v1, 0x23c($a0)
label_0x566bf8:
    v1 = *(int32_t*)((v0) + 0x18);                              // 0x00566bf8: lw $v1, 0x18($v0)
    a0 = -0x801;                                                // 0x00566bfc: addiu $a0, $zero, -0x801
    v1 = v1 & a0;                                               // 0x00566c00: and $v1, $v1, $a0
    *(uint32_t*)((v0) + 0x18) = v1;                             // 0x00566c04: sw $v1, 0x18($v0)
    a1 = *(int32_t*)((v0) + 0x1c);                              // 0x00566c08: lw $a1, 0x1c($v0)
    if (a1 == 0) goto label_0x566c20;                           // 0x00566c0c: beqz $a1, 0x566c20
    /* nop */                                                   // 0x00566c10: nop 
    v1 = *(int32_t*)((a1) + 0x23c);                             // 0x00566c14: lw $v1, 0x23c($a1)
    v1 = v1 & a0;                                               // 0x00566c18: and $v1, $v1, $a0
    *(uint32_t*)((a1) + 0x23c) = v1;                            // 0x00566c1c: sw $v1, 0x23c($a1)
label_0x566c20:
    ra = *(int64_t*)(sp);                                       // 0x00566c20: ld $ra, 0($sp)
label_0x566c24:
    return;                                                     // 0x00566c24: jr $ra
    sp = sp + 0x10;                                             // 0x00566c28: addiu $sp, $sp, 0x10
}