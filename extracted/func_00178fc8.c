void func_00178fc8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00178fc8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00178fcc: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x00178fd0: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00178fd4: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00178fd8: sd $s2, 0x20($sp)
    s2 = a1;                                                    // 0x00178fdc: move $s2, $a1
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00178fe0: sd $s3, 0x28($sp)
    s3 = 1;                                                     // 0x00178fe4: addiu $s3, $zero, 1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00178fe8: sd $ra, 0x30($sp)
    *(uint32_t*)(s2) = 0;                                       // 0x00178fec: sw $zero, 0($s2)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x00178ff0: lw $v0, 4($s0)
    func_00178f48();  // 178f48                                 // 0x00178ff4: jal 0x178f48
    s1 = v0 + 0x20;                                             // 0x00178ff8: addiu $s1, $v0, 0x20
    if (v0 != s3) { v0 = *(int32_t*)((s0) + 8); goto label_0x179010; }  // 0x00178ffc: bnel $v0, $s3, 0x179010
    /* (delay slot executed only when the branch above is taken) */  // 0x00179000: lw $v0, 8($s0)
    goto label_0x17909c;                                        // 0x00179004: b 0x17909c
    v0 = 0;                                                     // 0x00179008: move $v0, $zero
    /* nop */                                                   // 0x0017900c: nop 
label_0x179010:
    v0 = ((unsigned)v0 < (unsigned)0x800) ? 1 : 0;              // 0x00179010: sltiu $v0, $v0, 0x800
    if (v0 == 0) goto label_0x179030;                           // 0x00179014: beqz $v0, 0x179030
    a1 = 0x23 << 16;                                            // 0x00179018: lui $a1, 0x23
    v1 = -1;                                                    // 0x0017901c: addiu $v1, $zero, -1
    v0 = 0;                                                     // 0x00179020: move $v0, $zero
    goto label_0x17909c;                                        // 0x00179024: b 0x17909c
    *(uint32_t*)(s0) = v1;                                      // 0x00179028: sw $v1, 0($s0)
    /* nop */                                                   // 0x0017902c: nop 
label_0x179030:
    a0 = s1;                                                    // 0x00179030: move $a0, $s1
    a2 = 0x18;                                                  // 0x00179034: addiu $a2, $zero, 0x18
    func_00107a20();  // 107a20                                 // 0x00179038: jal 0x107a20
    a1 = 0x00229668;  // a1 + -0x6998                           // 0x0017903c: addiu $a1, $a1, -0x6998
    a0 = s0;                                                    // 0x00179040: move $a0, $s0
    a1 = sp;                                                    // 0x00179044: move $a1, $sp
    if (v0 == 0) goto label_0x179060;                           // 0x00179048: beqz $v0, 0x179060
    a2 = sp + 4;                                                // 0x0017904c: addiu $a2, $sp, 4
    v0 = -1;                                                    // 0x00179050: addiu $v0, $zero, -1
    *(uint32_t*)(s0) = v0;                                      // 0x00179054: sw $v0, 0($s0)
    goto label_0x17909c;                                        // 0x00179058: b 0x17909c
    v0 = 0;                                                     // 0x0017905c: move $v0, $zero
label_0x179060:
    v0 = 2;                                                     // 0x00179060: addiu $v0, $zero, 2
    func_001793b0();  // 1793b0                                 // 0x00179064: jal 0x1793b0
    *(uint32_t*)(s0) = v0;                                      // 0x00179068: sw $v0, 0($s0)
    if (v0 == 0) goto label_0x17909c;                           // 0x0017906c: beqz $v0, 0x17909c
    v1 = *(int32_t*)(sp);                                       // 0x00179070: lw $v1, 0($sp)
    v0 = 1;                                                     // 0x00179074: addiu $v0, $zero, 1
    a1 = *(int32_t*)((sp) + 4);                                 // 0x00179078: lw $a1, 4($sp)
    a0 = v1 << 1;                                               // 0x0017907c: sll $a0, $v1, 1
    a0 = a0 + v1;                                               // 0x00179080: addu $a0, $a0, $v1
    a0 = a0 << 3;                                               // 0x00179084: sll $a0, $a0, 3
    a0 = a0 + v1;                                               // 0x00179088: addu $a0, $a0, $v1
    a0 = a0 << 2;                                               // 0x0017908c: sll $a0, $a0, 2
    a0 = a0 + a1;                                               // 0x00179090: addu $a0, $a0, $a1
    *(uint32_t*)((s0) + 0xc) = a0;                              // 0x00179094: sw $a0, 0xc($s0)
    *(uint32_t*)(s2) = s3;                                      // 0x00179098: sw $s3, 0($s2)
label_0x17909c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0017909c: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x001790a0: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x001790a4: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x001790a8: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x001790ac: ld $ra, 0x30($sp)
    return;                                                     // 0x001790b0: jr $ra
    sp = sp + 0x40;                                             // 0x001790b4: addiu $sp, $sp, 0x40
}