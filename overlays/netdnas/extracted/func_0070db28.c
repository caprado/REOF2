void func_0070db28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0070db28: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0070db2c: sd $s3, 0x28($sp)
    s3 = a0;                                                    // 0x0070db30: move $s3, $a0
    a0 = sp;                                                    // 0x0070db34: move $a0, $sp
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0070db38: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0070db3c: sd $s1, 0x18($sp)
    s1 = a3;                                                    // 0x0070db40: move $s1, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0070db44: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x0070db48: move $s2, $a2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0070db4c: sd $ra, 0x30($sp)
    func_0070d8a0();  // 70d8a0                                 // 0x0070db50: jal 0x70d8a0
    s0 = a1;                                                    // 0x0070db54: move $s0, $a1
    goto label_0x70db70;                                        // 0x0070db58: b 0x70db70
    a1 = s0;                                                    // 0x0070db5c: move $a1, $s0
label_0x70db60:
    func_0070bc48();  // 70bc48                                 // 0x0070db60: jal 0x70bc48
    /* nop */                                                   // 0x0070db64: nop 
    goto label_0x70dbe8;                                        // 0x0070db68: b 0x70dbe8
    s0 = v0;                                                    // 0x0070db6c: move $s0, $v0
label_0x70db70:
    a0 = s3;                                                    // 0x0070db70: move $a0, $s3
    func_0070bd48();  // 70bd48                                 // 0x0070db74: jal 0x70bd48
    a2 = s1;                                                    // 0x0070db78: move $a2, $s1
    a0 = s1;                                                    // 0x0070db7c: move $a0, $s1
    s0 = v0;                                                    // 0x0070db80: move $s0, $v0
    if (s0 != 0) goto label_0x70dbe8;                           // 0x0070db84: bnez $s0, 0x70dbe8
    a1 = s2;                                                    // 0x0070db88: move $a1, $s2
    func_0070bcb8();  // 70bcb8                                 // 0x0070db8c: jal 0x70bcb8
    /* nop */                                                   // 0x0070db90: nop 
    if (v0 < 0) goto label_0x70dbe8;                            // 0x0070db94: bltz $v0, 0x70dbe8
    /* nop */                                                   // 0x0070db98: nop 
    a0 = s2;                                                    // 0x0070db9c: move $a0, $s2
    func_007100a8();  // 7100a8                                 // 0x0070dba0: jal 0x7100a8
    a1 = s1;                                                    // 0x0070dba4: move $a1, $s1
    a0 = s1;                                                    // 0x0070dba8: move $a0, $s1
    s0 = v0;                                                    // 0x0070dbac: move $s0, $v0
    if (s0 != 0) goto label_0x70dbe8;                           // 0x0070dbb0: bnez $s0, 0x70dbe8
    a1 = s2;                                                    // 0x0070dbb4: move $a1, $s2
    func_0070bcb8();  // 70bcb8                                 // 0x0070dbb8: jal 0x70bcb8
    /* nop */                                                   // 0x0070dbbc: nop 
    if (v0 < 0) goto label_0x70dbe8;                            // 0x0070dbc0: bltz $v0, 0x70dbe8
    /* nop */                                                   // 0x0070dbc4: nop 
    a1 = s2;                                                    // 0x0070dbc8: move $a1, $s2
    a0 = s1;                                                    // 0x0070dbcc: move $a0, $s1
    func_0070ea70();  // 70ea70                                 // 0x0070dbd0: jal 0x70ea70
    a2 = sp;                                                    // 0x0070dbd4: move $a2, $sp
    a1 = s1;                                                    // 0x0070dbd8: move $a1, $s1
    s0 = v0;                                                    // 0x0070dbdc: move $s0, $v0
    if (s0 == 0) goto label_0x70db60;                           // 0x0070dbe0: beqz $s0, 0x70db60
    a0 = sp;                                                    // 0x0070dbe4: move $a0, $sp
label_0x70dbe8:
    func_0070d8b0();  // 70d8b0                                 // 0x0070dbe8: jal 0x70d8b0
    a0 = sp;                                                    // 0x0070dbec: move $a0, $sp
    v0 = s0;                                                    // 0x0070dbf0: move $v0, $s0
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0070dbf4: ld $s1, 0x18($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0070dbf8: ld $s0, 0x10($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0070dbfc: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0070dc00: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0070dc04: ld $ra, 0x30($sp)
    return;                                                     // 0x0070dc08: jr $ra
    sp = sp + 0x40;                                             // 0x0070dc0c: addiu $sp, $sp, 0x40
}