void func_0055db90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055db90: addiu $sp, $sp, -0x30
    v1 = a0 & 0xffff;                                           // 0x0055db94: andi $v1, $a0, 0xffff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055db98: sd $ra, 0x20($sp)
    v0 = 2;                                                     // 0x0055db9c: addiu $v0, $zero, 2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055dba0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055dba4: sq $s0, 0($sp)
    if (v1 == v0) goto label_0x55dbf4;                          // 0x0055dba8: beq $v1, $v0, 0x55dbf4
    s1 = a1;                                                    // 0x0055dbac: move $s1, $a1
    v0 = 1;                                                     // 0x0055dbb0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x55dbe0;                          // 0x0055dbb4: beq $v1, $v0, 0x55dbe0
    a0 = 0x67 << 16;                                            // 0x0055dbb8: lui $a0, 0x67
    if (v1 == 0) goto label_0x55dbcc;                           // 0x0055dbbc: beqz $v1, 0x55dbcc
    a0 = 0x67 << 16;                                            // 0x0055dbc0: lui $a0, 0x67
    goto label_0x55dc08;                                        // 0x0055dbc4: b 0x55dc08
    /* nop */                                                   // 0x0055dbc8: nop 
label_0x55dbcc:
    a1 = 0x3c;                                                  // 0x0055dbcc: addiu $a1, $zero, 0x3c
    func_00558650();  // 558650                                 // 0x0055dbd0: jal 0x558650
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055dbd4: addiu $a0, $a0, 0x2260
    goto label_0x55dc08;                                        // 0x0055dbd8: b 0x55dc08
    s0 = v0 & 0xffff;                                           // 0x0055dbdc: andi $s0, $v0, 0xffff
label_0x55dbe0:
    a1 = 0x50;                                                  // 0x0055dbe0: addiu $a1, $zero, 0x50
    func_00558650();  // 558650                                 // 0x0055dbe4: jal 0x558650
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055dbe8: addiu $a0, $a0, 0x2260
    goto label_0x55dc08;                                        // 0x0055dbec: b 0x55dc08
    s0 = v0 & 0xffff;                                           // 0x0055dbf0: andi $s0, $v0, 0xffff
label_0x55dbf4:
    a0 = 0x67 << 16;                                            // 0x0055dbf4: lui $a0, 0x67
    a1 = 0x82;                                                  // 0x0055dbf8: addiu $a1, $zero, 0x82
    func_00558650();  // 558650                                 // 0x0055dbfc: jal 0x558650
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055dc00: addiu $a0, $a0, 0x2260
    s0 = v0 & 0xffff;                                           // 0x0055dc04: andi $s0, $v0, 0xffff
label_0x55dc08:
    a0 = 0x67 << 16;                                            // 0x0055dc08: lui $a0, 0x67
    a1 = s1;                                                    // 0x0055dc0c: move $a1, $s1
    func_00558850();  // 558850                                 // 0x0055dc10: jal 0x558850
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055dc14: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055dc18: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x0055dc1c: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055dc20: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055dc24: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x0055dc28: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055dc2c: addiu $a0, $a0, 0x2260
    v0 = s0;                                                    // 0x0055dc30: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055dc34: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055dc38: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055dc3c: lq $s0, 0($sp)
    return;                                                     // 0x0055dc40: jr $ra
    sp = sp + 0x30;                                             // 0x0055dc44: addiu $sp, $sp, 0x30
}