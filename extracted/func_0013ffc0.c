void func_0013ffc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0013ffc0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x0013ffc4: sd $s2, 0x30($sp)
    s2 = a1;                                                    // 0x0013ffc8: move $s2, $a1
    v0 = ((unsigned)s2 < (unsigned)4) ? 1 : 0;                  // 0x0013ffcc: sltiu $v0, $s2, 4
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x0013ffd0: sd $s0, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x0013ffd4: sd $s1, 0x28($sp)
    s1 = a3;                                                    // 0x0013ffd8: move $s1, $a3
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x0013ffdc: sd $s3, 0x38($sp)
    s3 = a2;                                                    // 0x0013ffe0: move $s3, $a2
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0013ffe4: sd $ra, 0x40($sp)
    if (v0 != 0) goto label_0x140018;                           // 0x0013ffe8: bnez $v0, 0x140018
    s0 = a0;                                                    // 0x0013ffec: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0x28);                              // 0x0013fff0: lw $v0, 0x28($s0)
    if (v0 == 0) { *(uint32_t*)((s1) + 4) = 0; goto label_0x14000c; }  // 0x0013fff4: beqzl $v0, 0x14000c
    /* (delay slot executed only when the branch above is taken) */  // 0x0013fff8: sw $zero, 4($s1)
    a0 = *(int32_t*)((s0) + 0x2c);                              // 0x0013fffc: lw $a0, 0x2c($s0)
    /* call function at address in v0 */                        // 0x00140000: jalr $v0
    a1 = -3;                                                    // 0x00140004: addiu $a1, $zero, -3
    *(uint32_t*)((s1) + 4) = 0;                                 // 0x00140008: sw $zero, 4($s1)
label_0x14000c:
    goto label_0x1400d8;                                        // 0x0014000c: b 0x1400d8
    *(uint32_t*)(s1) = 0;                                       // 0x00140010: sw $zero, 0($s1)
    /* nop */                                                   // 0x00140014: nop 
label_0x140018:
    func_0013ef18();  // 13ef18                                 // 0x00140018: jal 0x13ef18
    /* nop */                                                   // 0x0014001c: nop 
    v0 = s2 << 2;                                               // 0x00140020: sll $v0, $s2, 2
    v0 = v0 + s0;                                               // 0x00140024: addu $v0, $v0, $s0
    a1 = v0 + 0x18;                                             // 0x00140028: addiu $a1, $v0, 0x18
    a0 = *(int32_t*)(a1);                                       // 0x0014002c: lw $a0, 0($a1)
    if (a0 == 0) goto label_0x1400c8;                           // 0x00140030: beqz $a0, 0x1400c8
    s2 = a0 + 8;                                                // 0x00140034: addiu $s2, $a0, 8
    /* ldl $v0, 7($s2) */                                       // 0x00140038: ldl $v0, 7($s2)
    /* ldr $v0, 0($s2) */                                       // 0x0014003c: ldr $v0, 0($s2)
    /* sdl $v0, 7($sp) */                                       // 0x00140040: sdl $v0, 7($sp)
    /* sdr $v0, 0($sp) */                                       // 0x00140044: sdr $v0, 0($sp)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x00140048: lw $v0, 4($sp)
    v0 = (s3 < v0) ? 1 : 0;                                     // 0x0014004c: slt $v0, $s3, $v0
    if (v0 != 0) { v1 = *(int8_t*)((s0) + 5); goto label_0x140080; }  // 0x00140050: bnezl $v0, 0x140080
    /* (delay slot executed only when the branch above is taken) */  // 0x00140054: lb $v1, 5($s0)
    v1 = *(int32_t*)(a0);                                       // 0x00140058: lw $v1, 0($a0)
    /* ldl $t0, 7($sp) */                                       // 0x0014005c: ldl $t0, 7($sp)
    /* ldr $t0, 0($sp) */                                       // 0x00140060: ldr $t0, 0($sp)
    /* sdl $t0, 7($s1) */                                       // 0x00140064: sdl $t0, 7($s1)
    /* sdr $t0, 0($s1) */                                       // 0x00140068: sdr $t0, 0($s1)
    *(uint32_t*)(a1) = v1;                                      // 0x0014006c: sw $v1, 0($a1)
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x00140070: lw $v0, 0x14($s0)
    *(uint32_t*)(a0) = v0;                                      // 0x00140074: sw $v0, 0($a0)
    goto label_0x1400d0;                                        // 0x00140078: b 0x1400d0
    *(uint32_t*)((s0) + 0x14) = a0;                             // 0x0014007c: sw $a0, 0x14($s0)
label_0x140080:
    v0 = 1;                                                     // 0x00140080: addiu $v0, $zero, 1
    if (v1 != v0) { *(uint32_t*)((s1) + 4) = 0; goto label_0x1400cc; }  // 0x00140084: bnel $v1, $v0, 0x1400cc
    /* (delay slot executed only when the branch above is taken) */  // 0x00140088: sw $zero, 4($s1)
    s0 = sp + 0x10;                                             // 0x0014008c: addiu $s0, $sp, 0x10
    a1 = s3;                                                    // 0x00140090: move $a1, $s3
    a0 = sp;                                                    // 0x00140094: move $a0, $sp
    a2 = sp;                                                    // 0x00140098: move $a2, $sp
    func_001404a0();  // 1404a0                                 // 0x0014009c: jal 0x1404a0
    a3 = s0;                                                    // 0x001400a0: move $a3, $s0
    /* ldl $t0, 7($sp) */                                       // 0x001400a4: ldl $t0, 7($sp)
    /* ldr $t0, 0($sp) */                                       // 0x001400a8: ldr $t0, 0($sp)
    /* sdl $t0, 7($s1) */                                       // 0x001400ac: sdl $t0, 7($s1)
    /* sdr $t0, 0($s1) */                                       // 0x001400b0: sdr $t0, 0($s1)
    /* ldl $a1, 7($s0) */                                       // 0x001400b4: ldl $a1, 7($s0)
    /* ldr $a1, 0($s0) */                                       // 0x001400b8: ldr $a1, 0($s0)
    /* sdl $a1, 7($s2) */                                       // 0x001400bc: sdl $a1, 7($s2)
    goto label_0x1400d0;                                        // 0x001400c0: b 0x1400d0
    /* sdr $a1, 0($s2) */                                       // 0x001400c4: sdr $a1, 0($s2)
label_0x1400c8:
    *(uint32_t*)((s1) + 4) = 0;                                 // 0x001400c8: sw $zero, 4($s1)
label_0x1400cc:
    *(uint32_t*)(s1) = 0;                                       // 0x001400cc: sw $zero, 0($s1)
label_0x1400d0:
    func_0013ef30();  // 13ef30                                 // 0x001400d0: jal 0x13ef30
    /* nop */                                                   // 0x001400d4: nop 
label_0x1400d8:
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x001400d8: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x001400dc: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x001400e0: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x001400e4: ld $s3, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x001400e8: ld $ra, 0x40($sp)
    return;                                                     // 0x001400ec: jr $ra
    sp = sp + 0x50;                                             // 0x001400f0: addiu $sp, $sp, 0x50
}