void func_00137128() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00137128: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0013712c: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x00137130: move $s1, $a0
    a0 = 0x1200;                                                // 0x00137134: addiu $a0, $zero, 0x1200
    *(uint64_t*)(sp) = s0;                                      // 0x00137138: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0013713c: sd $s2, 0x10($sp)
    s2 = t0;                                                    // 0x00137140: move $s2, $t0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00137144: sd $s3, 0x18($sp)
    s3 = a1;                                                    // 0x00137148: move $s3, $a1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0013714c: sd $s4, 0x20($sp)
    s4 = 0;                                                     // 0x00137150: move $s4, $zero
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x00137154: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x00137158: move $s5, $a2
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x0013715c: sd $s6, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x00137160: sd $ra, 0x38($sp)
    func_00137ec8();  // 137ec8                                 // 0x00137164: jal 0x137ec8
    s6 = a3;                                                    // 0x00137168: move $s6, $a3
    func_00100d98();  // 100d98                                 // 0x0013716c: jal 0x100d98
    a0 = 1;                                                     // 0x00137170: addiu $a0, $zero, 1
    a0 = 0x1201;                                                // 0x00137174: addiu $a0, $zero, 0x1201
    func_00137ec8();  // 137ec8                                 // 0x00137178: jal 0x137ec8
    s0 = v0;                                                    // 0x0013717c: move $s0, $v0
    v1 = 1;                                                     // 0x00137180: addiu $v1, $zero, 1
    if (s0 == v1) goto label_0x1371ec;                          // 0x00137184: beq $s0, $v1, 0x1371ec
    v0 = 0;                                                     // 0x00137188: move $v0, $zero
    func_001413c0();  // 1413c0                                 // 0x0013718c: jal 0x1413c0
    /* nop */                                                   // 0x00137190: nop 
    a0 = 1;                                                     // 0x00137194: addiu $a0, $zero, 1
    v1 = *(int8_t*)((s1) + 2);                                  // 0x00137198: lb $v1, 2($s1)
    if (v1 == 0) goto label_0x1371b4;                           // 0x0013719c: beqz $v1, 0x1371b4
    v0 = 3;                                                     // 0x001371a0: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x1371b4;                          // 0x001371a4: beq $v1, $v0, 0x1371b4
    v0 = 9;                                                     // 0x001371a8: addiu $v0, $zero, 9
    if (v1 != v0) goto label_0x1371e0;                          // 0x001371ac: bne $v1, $v0, 0x1371e0
    /* nop */                                                   // 0x001371b0: nop 
label_0x1371b4:
    *(uint8_t*)((s1) + 2) = a0;                                 // 0x001371b4: sb $a0, 2($s1)
    s4 = 1;                                                     // 0x001371b8: addiu $s4, $zero, 1
    *(uint8_t*)((s1) + 1) = a0;                                 // 0x001371bc: sb $a0, 1($s1)
    *(uint32_t*)((s1) + 8) = s3;                                // 0x001371c0: sw $s3, 8($s1)
    /* lwl $v0, 3($s2) */                                       // 0x001371c4: lwl $v0, 3($s2)
    /* lwr $v0, 0($s2) */                                       // 0x001371c8: lwr $v0, 0($s2)
    /* swl $v0, 0x17($s1) */                                    // 0x001371cc: swl $v0, 0x17($s1)
    /* swr $v0, 0x14($s1) */                                    // 0x001371d0: swr $v0, 0x14($s1)
    *(uint32_t*)((s1) + 0xc) = s5;                              // 0x001371d4: sw $s5, 0xc($s1)
    *(uint32_t*)((s1) + 0x10) = s6;                             // 0x001371d8: sw $s6, 0x10($s1)
    *(uint32_t*)((s1) + 4) = 0;                                 // 0x001371dc: sw $zero, 4($s1)
label_0x1371e0:
    func_00141438();  // 141438                                 // 0x001371e0: jal 0x141438
    /* nop */                                                   // 0x001371e4: nop 
    v0 = s4;                                                    // 0x001371e8: move $v0, $s4
label_0x1371ec:
    s0 = *(int64_t*)(sp);                                       // 0x001371ec: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001371f0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001371f4: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x001371f8: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x001371fc: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00137200: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x00137204: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x00137208: ld $ra, 0x38($sp)
    return;                                                     // 0x0013720c: jr $ra
    sp = sp + 0x40;                                             // 0x00137210: addiu $sp, $sp, 0x40
}