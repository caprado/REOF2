void func_00577b40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00577b40: addiu $sp, $sp, -0x10
    a1 = a0;                                                    // 0x00577b44: move $a1, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x00577b48: sd $ra, 0($sp)
    v1 = 0x35;                                                  // 0x00577b4c: addiu $v1, $zero, 0x35
    a0 = *(uint16_t*)((a0) + 0x212);                            // 0x00577b50: lhu $a0, 0x212($a0)
    if (a0 == v1) goto label_0x577bf8;                          // 0x00577b54: beq $a0, $v1, 0x577bf8
    v1 = 3;                                                     // 0x00577b58: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x577bf8;                          // 0x00577b5c: beq $a0, $v1, 0x577bf8
    /* nop */                                                   // 0x00577b60: nop 
    v1 = 0x38;                                                  // 0x00577b64: addiu $v1, $zero, 0x38
    if (a0 == v1) goto label_0x577bdc;                          // 0x00577b68: beq $a0, $v1, 0x577bdc
    v1 = 6;                                                     // 0x00577b6c: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x577bdc;                          // 0x00577b70: beq $a0, $v1, 0x577bdc
    /* nop */                                                   // 0x00577b74: nop 
    v1 = 0x34;                                                  // 0x00577b78: addiu $v1, $zero, 0x34
    if (a0 == v1) goto label_0x577bc4;                          // 0x00577b7c: beq $a0, $v1, 0x577bc4
    v1 = 2;                                                     // 0x00577b80: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x577bc4;                          // 0x00577b84: beq $a0, $v1, 0x577bc4
    /* nop */                                                   // 0x00577b88: nop 
    v1 = 0x33;                                                  // 0x00577b8c: addiu $v1, $zero, 0x33
    if (a0 == v1) goto label_0x577ba8;                          // 0x00577b90: beq $a0, $v1, 0x577ba8
    v1 = 1;                                                     // 0x00577b94: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x577ba8;                          // 0x00577b98: beq $a0, $v1, 0x577ba8
    /* nop */                                                   // 0x00577b9c: nop 
    goto label_0x577c10;                                        // 0x00577ba0: b 0x577c10
    ra = *(int64_t*)(sp);                                       // 0x00577ba4: ld $ra, 0($sp)
label_0x577ba8:
    a0 = 0xa;                                                   // 0x00577ba8: addiu $a0, $zero, 0xa
    a2 = 0;                                                     // 0x00577bac: move $a2, $zero
    a3 = 0x14;                                                  // 0x00577bb0: addiu $a3, $zero, 0x14
    func_0056b150();  // 56b150                                 // 0x00577bb4: jal 0x56b150
    t0 = 1;                                                     // 0x00577bb8: addiu $t0, $zero, 1
    goto label_0x577c0c;                                        // 0x00577bbc: b 0x577c0c
    /* nop */                                                   // 0x00577bc0: nop 
label_0x577bc4:
    a0 = 0x3c;                                                  // 0x00577bc4: addiu $a0, $zero, 0x3c
    a2 = 2;                                                     // 0x00577bc8: addiu $a2, $zero, 2
    func_0056acb0();  // 56acb0                                 // 0x00577bcc: jal 0x56acb0
    a3 = 3;                                                     // 0x00577bd0: addiu $a3, $zero, 3
    goto label_0x577c0c;                                        // 0x00577bd4: b 0x577c0c
    /* nop */                                                   // 0x00577bd8: nop 
label_0x577bdc:
    a0 = 0x64;                                                  // 0x00577bdc: addiu $a0, $zero, 0x64
    a2 = 1;                                                     // 0x00577be0: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00577be4: move $a3, $zero
    func_0056b150();  // 56b150                                 // 0x00577be8: jal 0x56b150
    t0 = 0;                                                     // 0x00577bec: move $t0, $zero
    goto label_0x577c0c;                                        // 0x00577bf0: b 0x577c0c
    /* nop */                                                   // 0x00577bf4: nop 
label_0x577bf8:
    a0 = 0x42;                                                  // 0x00577bf8: addiu $a0, $zero, 0x42
    a2 = 0;                                                     // 0x00577bfc: move $a2, $zero
    a3 = 0x14;                                                  // 0x00577c00: addiu $a3, $zero, 0x14
    func_0056b150();  // 56b150                                 // 0x00577c04: jal 0x56b150
    t0 = 3;                                                     // 0x00577c08: addiu $t0, $zero, 3
label_0x577c0c:
    ra = *(int64_t*)(sp);                                       // 0x00577c0c: ld $ra, 0($sp)
label_0x577c10:
    return;                                                     // 0x00577c10: jr $ra
    sp = sp + 0x10;                                             // 0x00577c14: addiu $sp, $sp, 0x10
}