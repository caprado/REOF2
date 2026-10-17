void func_006eae10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006eae10: addiu $sp, $sp, -0x90
    v1 = 0x71 << 16;                                            // 0x006eae14: lui $v1, 0x71
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006eae18: sd $s1, 0x50($sp)
    v0 = g_00708264;  // Global at 0x00708264                   // 0x006eae1c: lw $v0, -0x7d9c($v1)
    s1 = a0;                                                    // 0x006eae20: move $s1, $a0
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006eae24: sd $ra, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006eae28: sd $s3, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006eae2c: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006eae30: sd $s0, 0x40($sp)
    if (v0 == 0) goto label_0x6eaea0;                           // 0x006eae34: beqz $v0, 0x6eaea0
    *(uint32_t*)((sp) + 0x30) = sp;                             // 0x006eae38: sw $sp, 0x30($sp)
    s2 = 0x71 << 16;                                            // 0x006eae3c: lui $s2, 0x71
    v0 = 0x70 << 16;                                            // 0x006eae40: lui $v0, 0x70
    g_00708264 = 0;  // Global at 0x00708264                    // 0x006eae44: sw $zero, -0x7d9c($v1)
    v0 = 0x00707c38;  // v0 + 0x7c38                            // 0x006eae48: addiu $v0, $v0, 0x7c38
    v1 = 0x0070f820;  // s2 + -0x7e0                            // 0x006eae4c: addiu $v1, $s2, -0x7e0
    v0 = 0x00708188;  // v0 + 0x550                             // 0x006eae50: addiu $v0, $v0, 0x550
    v1 = 0x0070f8a8;  // v1 + 0x88                              // 0x006eae54: addiu $v1, $v1, 0x88
    s3 = 0x6f << 16;                                            // 0x006eae58: lui $s3, 0x6f
    s0 = sp + 0x30;                                             // 0x006eae5c: addiu $s0, $sp, 0x30
    a0 = 0x22;                                                  // 0x006eae60: addiu $a0, $zero, 0x22
    /* nop */                                                   // 0x006eae64: nop 
label_0x6eae68:
    *(uint32_t*)(v1) = v0;                                      // 0x006eae68: sw $v0, 0($v1)
    a0 = a0 + -1;                                               // 0x006eae6c: addiu $a0, $a0, -1
    v1 = v1 + -4;                                               // 0x006eae70: addiu $v1, $v1, -4
    v0 = v0 + -0x28;                                            // 0x006eae74: addiu $v0, $v0, -0x28
    /* nop */                                                   // 0x006eae78: nop 
    if (a0 >= 0) goto label_0x6eae68;                           // 0x006eae7c: bgez $a0, 0x6eae68
    /* nop */                                                   // 0x006eae80: nop 
    a0 = s2 + -0x7e0;                                           // 0x006eae84: addiu $a0, $s2, -0x7e0
    a1 = 0x23;                                                  // 0x006eae88: addiu $a1, $zero, 0x23
    a2 = 4;                                                     // 0x006eae8c: addiu $a2, $zero, 4
    func_00108f48();  // 108f48                                 // 0x006eae90: jal 0x108f48
    a3 = s3 + -0x39a8;                                          // 0x006eae94: addiu $a3, $s3, -0x39a8
    goto label_0x6eaeb0;                                        // 0x006eae98: b 0x6eaeb0
    v0 = *(uint8_t*)((s1) + 1);                                 // 0x006eae9c: lbu $v0, 1($s1)
label_0x6eaea0:
    s2 = 0x71 << 16;                                            // 0x006eaea0: lui $s2, 0x71
    s3 = 0x6f << 16;                                            // 0x006eaea4: lui $s3, 0x6f
    s0 = sp + 0x30;                                             // 0x006eaea8: addiu $s0, $sp, 0x30
    v0 = *(uint8_t*)((s1) + 1);                                 // 0x006eaeac: lbu $v0, 1($s1)
label_0x6eaeb0:
    a1 = 0x300 << 16;                                           // 0x006eaeb0: lui $a1, 0x300
    v1 = *(uint8_t*)(s1);                                       // 0x006eaeb4: lbu $v1, 0($s1)
    a0 = s0;                                                    // 0x006eaeb8: move $a0, $s0
    v0 = v0 | a1;                                               // 0x006eaebc: or $v0, $v0, $a1
    t0 = s3 + -0x39a8;                                          // 0x006eaec0: addiu $t0, $s3, -0x39a8
    v1 = v1 << 8;  // 64-bit                                    // 0x006eaec4: dsll $v1, $v1, 8
    a1 = s2 + -0x7e0;                                           // 0x006eaec8: addiu $a1, $s2, -0x7e0
    v1 = v1 | v0;                                               // 0x006eaecc: or $v1, $v1, $v0
    a2 = 0x23;                                                  // 0x006eaed0: addiu $a2, $zero, 0x23
    *(uint64_t*)((sp) + 8) = v1;                                // 0x006eaed4: sd $v1, 8($sp)
    func_006d8420();  // 6d8420                                 // 0x006eaed8: jal 0x6d8420
    a3 = 4;                                                     // 0x006eaedc: addiu $a3, $zero, 4
    if (v0 == 0) { v0 = 0; goto label_0x6eaefc; }               // 0x006eaee0: beqzl $v0, 0x6eaefc
    /* (delay slot executed only when the branch above is taken) */  // 0x006eaee4: move $v0, $zero
    v1 = *(int32_t*)(v0);                                       // 0x006eaee8: lw $v1, 0($v0)
    v0 = *(int32_t*)(v1);                                       // 0x006eaeec: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6eaefc;                           // 0x006eaef0: bnez $v0, 0x6eaefc
    v0 = v1;                                                    // 0x006eaef4: move $v0, $v1
    v0 = 0;                                                     // 0x006eaef8: move $v0, $zero
label_0x6eaefc:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006eaefc: ld $ra, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006eaf00: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006eaf04: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006eaf08: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006eaf0c: ld $s0, 0x40($sp)
    return;                                                     // 0x006eaf10: jr $ra
    sp = sp + 0x90;                                             // 0x006eaf14: addiu $sp, $sp, 0x90
}